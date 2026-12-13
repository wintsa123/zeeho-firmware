// 功能：功能未能确认；可见对 xfrm_state_flush、km_state_notify 的调用。
// 名称：xfrm_flush_sa
// 地址：0xc0693080
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_flush_sa(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;

  iVar1 = xfrm_state_flush(&DAT_c082e2c8,*(undefined1 *)(param_2 + 0x10),1);
  if (iVar1 == 0) {
    uStack_2c = (uint)*(byte *)(param_2 + 0x10);
    uStack_20 = (uint)*(ushort *)(param_2 + 4);
    uStack_28 = *(undefined4 *)(param_2 + 8);
    uStack_24 = *(undefined4 *)(param_2 + 0xc);
    puStack_1c = &DAT_c082e2c8;
    km_state_notify(0,&uStack_2c);
    return 0;
  }
  if (iVar1 == -3) {
    iVar1 = 0;
  }
  return iVar1;
}
