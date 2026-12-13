// 功能：功能未能确认；可见对 xfrm_policy_flush、km_policy_notify 的调用。
// 名称：xfrm_flush_policy
// 地址：0xc0691fa0
// 组件：Linux
// 反编译器：Ghidra 12.2

int xfrm_flush_policy(undefined4 param_1,int param_2,int param_3)

{
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  undefined4 *puStack_1c;

  if ((*(int *)(param_3 + 0x40) == 0) || (*(char *)(*(int *)(param_3 + 0x40) + 4) == '\0')) {
    iStack_2c = xfrm_policy_flush(&DAT_c082e2c8,0,1);
    if (iStack_2c == 0) {
      uStack_20 = (uint)*(ushort *)(param_2 + 4);
      uStack_28 = *(undefined4 *)(param_2 + 8);
      uStack_24 = *(undefined4 *)(param_2 + 0xc);
      puStack_1c = &DAT_c082e2c8;
      km_policy_notify(0,0,&iStack_2c);
      return 0;
    }
    if (iStack_2c == -3) {
      iStack_2c = 0;
    }
  }
  else {
    iStack_2c = -0x16;
  }
  return iStack_2c;
}
