// 功能：创建单个 tcf 动作实例：从属性参数解析 TCA_KIND 名称（或使用传入的 kind 字符串），用 tc_lookup_action_n 查找动作 ops，调用 ops->init 回调（+0x34）创建动作并输出指针；找不到模块时解锁 RTNL 请求 act_%s 模块后重试，非独占创建成功后 module_put。
// 名称：tcf_action_init_1
// 地址：0xc064178c
// 组件：Linux
// 反编译器：Ghidra 12.2

int tcf_action_init_1(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4,
                     undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iStack_48;
  undefined1 auStack_44 [16];
  undefined1 auStack_34 [4];
  int iStack_30;
  undefined4 uStack_2c;

  if (param_4 == 0) {
    iVar2 = nla_parse(auStack_34,6,param_2 + 2,*param_2 - 4,0);
    if (iVar2 < 0) {
      return iVar2;
    }
    if (iStack_30 == 0) {
      return -0x16;
    }
    uVar1 = nla_strlcpy(auStack_44,iStack_30,0x10);
    if (0xf < uVar1) {
      return -0x16;
    }
    iVar2 = tc_lookup_action_n(auStack_44);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(iVar2 + 0x34))(param_1,uStack_2c,param_3,&iStack_48,param_5,param_6);
      goto joined_r0xc064183e;
    }
  }
  else {
    uVar1 = strlcpy(auStack_44,param_4,0x10);
    if (0xf < uVar1) {
      return -0x16;
    }
    iVar2 = tc_lookup_action_n(auStack_44);
    if (iVar2 != 0) {
      iVar3 = (**(code **)(iVar2 + 0x34))(param_1,param_2,param_3,&iStack_48,param_5,param_6);
joined_r0xc064183e:
      if (-1 < iVar3) {
        if (iVar3 != 1) {
          module_put(*(undefined4 *)(iVar2 + 0x20));
        }
        return iStack_48;
      }
      goto LAB_c0641840;
    }
  }
  rtnl_unlock();
  __request_module(1,"act_%s",auStack_44);
  rtnl_lock();
  iVar2 = tc_lookup_action_n(auStack_44);
  if (iVar2 == 0) {
    return -2;
  }
  iVar3 = -0xb;
LAB_c0641840:
  module_put(*(undefined4 *)(iVar2 + 0x20));
  return iVar3;
}
