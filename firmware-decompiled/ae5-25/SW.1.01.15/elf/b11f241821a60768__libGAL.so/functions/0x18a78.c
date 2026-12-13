// 功能：功能未能确认；可见对 gcoOS_AtomDecrement、gcoOS_FreeThreadData 的调用。
// 名称：entry
// 地址：0x18a78
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

void processEntry entry(void)

{
  int local_c [3];

  local_c[0] = 0;
  if (DAT_000554d0 != 0) {
    DAT_000554dc = 1;
    gcoOS_AtomDecrement(DAT_00055498,DAT_000554d0,local_c);
    if (local_c[0] == 1) {
      FUN_000368c4();
    }
    else {
      gcoOS_FreeThreadData();
    }
  }
  return;
}
