// 功能：以目的地址重新查询输出路由，将 ICMP 重定向信息交由 __ip_do_redirect 校验和应用，完成后释放临时路由。
// 名称：ipv4_redirect
// 地址：0xc0652154
// 组件：Linux
// 反编译器：Ghidra 12.2

void ipv4_redirect(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                  undefined1 param_5,undefined1 param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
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
  uStack_30 = *(undefined4 *)(iVar2 + 0xc);
  uStack_2c = *(undefined4 *)(iVar2 + 0x10);
  bStack_44 = *(byte *)(iVar2 + 1) & 0x1e;
  uStack_42 = param_5;
  uStack_41 = param_6;
  uStack_4c = 1;
  uStack_43 = 0;
  uStack_40 = 0;
  uStack_28 = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_50 = param_3;
  uStack_48 = param_4;
  uVar1 = __ip_route_output_key_hash(param_2,&uStack_50,0xffffffff);
  if (uVar1 < 0xfffff001) {
    __ip_do_redirect(uVar1,param_1,&uStack_50,0);
    dst_release(uVar1);
  }
  return;
}
