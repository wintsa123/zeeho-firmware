// 功能：面向已缓存路由目的项的 PMTU 更新接口：由目的地址和执行者构造 flowi4 重新输出路由，更新 PMTU 后释放临时路由。
// 名称：ipv4_update_pmtu
// 地址：0xc0651ac0
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_update_pmtu(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5,
                     undefined1 param_6,undefined1 param_7)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  int iStack_48;
  byte bStack_44;
  undefined1 uStack_43;
  undefined1 uStack_42;
  undefined1 uStack_41;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;

  iVar2 = *(int *)(param_1 + 0xa8);
  if ((param_5 == 0) && (*(int *)(param_2 + 0x240) != 0)) {
    param_5 = *(int *)(param_1 + 0x88);
  }
  uStack_30 = *(undefined4 *)(iVar2 + 0xc);
  uStack_2c = *(undefined4 *)(iVar2 + 0x10);
  bStack_44 = *(byte *)(iVar2 + 1) & 0x1e;
  uStack_4c = 1;
  uStack_42 = param_6;
  uStack_41 = param_7;
  uStack_43 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_50 = param_4;
  iStack_48 = param_5;
  uVar1 = __ip_route_output_key_hash(param_2,&uStack_50,0xffffffff);
  if (uVar1 < 0xfffff001) {
    __ip_rt_update_pmtu(uVar1,&uStack_50,param_3);
    dst_release(uVar1);
  }
  return;
}
