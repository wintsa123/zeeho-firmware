// 功能：功能未能确认；可见对 mutex_unlock 的调用。
// 名称：xt_mttg_seq_stop
// 地址：0xc064dbf8
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void xt_mttg_seq_stop(int param_1)

{
  char cVar1;

  cVar1 = *(char *)(*(int *)(param_1 + 0x48) + 8);
  if (cVar1 == '\x01') {
    mutex_unlock(_DAT_c084d0cc);
    return;
  }
  if (cVar1 == '\x02') {
    mutex_unlock(_DAT_c084d0cc + (uint)*(byte *)(*(int *)(param_1 + 0x48) + 9) * 0x1c);
    return;
  }
  return;
}
