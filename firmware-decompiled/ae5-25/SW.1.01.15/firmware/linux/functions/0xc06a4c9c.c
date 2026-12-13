// 功能：功能未能确认；可见对 dst_release、__ip6_del_rt 的调用。
// 名称：ip6_negative_advice
// 地址：0xc06a4c9c
// 组件：Linux
// 反编译器：Ghidra 12.2

int ip6_negative_advice(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_14;
  undefined4 *puStack_10;
  undefined4 uStack_c;

  if (param_1 == 0) {
    return 0;
  }
  uVar1 = *(uint *)(param_1 + 0x90);
  if ((uVar1 & 0x1000000) == 0) {
    dst_release();
    return 0;
  }
  iVar2 = param_1;
  while( true ) {
    if ((int)(uVar1 << 9) < 0) {
      if (*(int *)(iVar2 + 0x18) + 30000 < 0) {
        uStack_14 = 0;
        puStack_10 = &DAT_c082e2c8;
        uStack_c = 0;
        __ip6_del_rt(param_1,&uStack_14);
        param_1 = 0;
      }
      return param_1;
    }
    iVar2 = *(int *)(iVar2 + 0x20);
    if (iVar2 == 0) break;
    uVar1 = *(uint *)(iVar2 + 0x90);
  }
  return param_1;
}
