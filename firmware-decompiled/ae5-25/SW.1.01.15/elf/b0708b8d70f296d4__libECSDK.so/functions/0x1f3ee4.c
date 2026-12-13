// 功能：功能未能确认；可见对 lh_doall、lh_free 的调用。
// 名称：OBJ_NAME_cleanup
// 地址：0x1f3ee4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void OBJ_NAME_cleanup(int type)

{
  _LHASH *lh;
  ulong uVar1;

  lh = DAT_00372c58;
  if (DAT_00372c58 != (_LHASH *)0x0) {
    uVar1 = DAT_00372c58->down_load;
    DAT_00372c58->down_load = 0;
    DAT_00372c5c = type;
    lh_doall(lh,(LHASH_DOALL_FN_TYPE)&LAB_001f3e24_1);
    if (type < 0) {
      lh_free(DAT_00372c58);
      sk_pop_free(DAT_00372c54,(func *)&DAT_001f3b29);
      DAT_00372c54 = (_STACK *)0x0;
      DAT_00372c58 = (_LHASH *)0x0;
      return;
    }
    DAT_00372c58->down_load = uVar1;
  }
  return;
}
