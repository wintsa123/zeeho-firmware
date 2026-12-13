// 功能：获取互斥锁，在需要时进入 QBasicMutex::lockInternal 内部路径。
// 名称：lock
// 地址：0x414deb54
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMutex::lock() */

void QMutex::lock(void)

{
  int iVar1;
  uint in_r1;

  FUN_414deb84();
  iVar1 = FUN_414de908();
  if (iVar1 == 0) {
    if (in_r1 < 4) {
      QBasicMutex::lockInternal();
    }
    else {
      FUN_414deba4(in_r1,0xffffffff);
    }
  }
  return;
}
