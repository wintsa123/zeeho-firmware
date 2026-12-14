// 功能：为新建 IPv6 地址启动重复地址检测：初始化 DAD 状态与探测计数并调度 DAD 工作；接口禁用 DAD 时直接跳过检测。
// 名称：addrconf_dad_start
// 地址：0xc069f7c8
// 组件：Linux
// 反编译器：Ghidra 12.2

void addrconf_dad_start(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_10;

  iVar1 = *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) + 0x200;
  *(int *)(((uint)&uStack_10 & 0xffffe000) + 4) = iVar1;
  uStack_10 = param_4;
  if (*(int *)(param_1 + 0x20) == 4) {
    __local_bh_enable_ip(0xc069f7e2,0x200,iVar1,param_4);
    return;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  __local_bh_enable_ip(0xc069f7e2,0x200);
  addrconf_mod_dad_work(param_1,0);
  return;
}
