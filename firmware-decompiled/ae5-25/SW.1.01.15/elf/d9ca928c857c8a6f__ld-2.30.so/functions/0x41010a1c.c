// 功能：释放堆内存。
// 名称：free
// 地址：0x41010a1c
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

void free(void *__ptr)

{
  void *pvVar1;

  pvVar1 = DAT_41029924;
  if (DAT_41029924 == __ptr) {
    FUN_410131d0(__ptr,0,(int)DAT_41029920 - (int)DAT_41029924);
    DAT_41029920 = pvVar1;
    return;
  }
  return;
}
