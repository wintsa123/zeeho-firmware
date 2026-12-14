// 功能：free_rs_cache：遍历 RS 缓存链表 DAT_021370e8，逐项调用 free_rs_char 释放并最终把表头置空。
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
