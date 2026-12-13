// 功能：功能未能确认；可见对 QEventLoop::exit 的调用。
// 名称：exit
// 地址：0x41599cde
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCoreApplication::exit(int) */

void QCoreApplication::exit(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (self != 0) {
    iVar3 = *(int *)(*(int *)(self + 4) + 0x20);
    *(undefined1 *)(iVar3 + 0x3c) = 1;
    for (iVar2 = 0; iVar1 = *(int *)(iVar3 + 8), iVar2 < *(int *)(iVar1 + 4); iVar2 = iVar2 + 1) {
      QEventLoop::exit(*(QEventLoop **)(iVar1 + iVar2 * 4 + *(int *)(iVar1 + 0xc)),param_1);
    }
  }
  return;
}
