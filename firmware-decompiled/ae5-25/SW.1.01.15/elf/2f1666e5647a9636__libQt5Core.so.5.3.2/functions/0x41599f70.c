// 功能：功能未能确认。
// 名称：eventDispatcher
// 地址：0x41599f70
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::eventDispatcher() */

undefined4 QCoreApplication::eventDispatcher(void)

{
  if (QCoreApplicationPrivate::theMainThread == 0) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)(QCoreApplicationPrivate::theMainThread + 4) + 100) + 0x28);
}
