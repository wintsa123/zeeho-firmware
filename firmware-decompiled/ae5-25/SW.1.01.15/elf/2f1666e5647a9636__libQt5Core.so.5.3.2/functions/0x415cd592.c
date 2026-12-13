// 功能：功能未能确认；可见对 qstrcmp 的调用。
// 名称：FUN_415cd592
// 地址：0x415cd592
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cd592(QByteArray *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;

  iVar2 = 1;
  do {
    iVar1 = qstrcmp(param_1,"invalid" + *(int *)(&UNK_416f935c + iVar2 * 4));
    if (iVar1 == 0) {
      return iVar2;
    }
    bVar3 = iVar2 != 8;
    iVar2 = iVar2 + 1;
  } while (bVar3);
  return 0;
}
