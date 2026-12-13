// 功能：功能未能确认；函数体调用了 FUN_414df2aa。
// 名称：instance
// 地址：0x414df38c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutexPool::instance() */

undefined4 QMutexPool::instance(void)

{
  undefined4 uVar1;

  if (DAT_4178d418 < -1) {
    return 0;
  }
  uVar1 = FUN_414df2aa();
  return uVar1;
}
