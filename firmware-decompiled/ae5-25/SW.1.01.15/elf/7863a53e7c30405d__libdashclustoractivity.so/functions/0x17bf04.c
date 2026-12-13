// 功能：功能未能确认；可见对 free_rs_char 的调用。
// 名称：free_rs_cache
// 地址：0x17bf04
// 组件：libdashclustoractivity.so
// 反编译器：Ghidra 12.2

void free_rs_cache(void)

{
  int iVar1;

  iVar1 = DAT_021370e8;
  while (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x2c);
    free_rs_char();
  }
  DAT_021370e8 = iVar1;
  return;
}
