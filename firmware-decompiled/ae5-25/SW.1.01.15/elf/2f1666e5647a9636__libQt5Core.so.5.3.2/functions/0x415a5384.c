// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、FUN_414d7b48、FUN_414d7bbc、qstrcmp，使用字符串 "QObject"，根据条件分支处理，包含循环遍历。
// 名称：FUN_415a5384
// 地址：0x415a5384
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined1 * FUN_415a5384(int *param_1,QByteArray *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  int iVar4;
  QByteArray *pQStack_1c;

  pQStack_1c = param_2;
  QByteArray::QByteArray((QByteArray *)&pQStack_1c,"QObject",-1);
  iVar1 = FUN_414d7b48(param_2,(QByteArray *)&pQStack_1c);
  FUN_414d7bbc((QByteArray *)&pQStack_1c);
  if (iVar1 == 0) {
    iVar1 = 0;
    iVar4 = *(int *)(*param_1 + 0xc);
    if (*(int *)(*param_1 + 0xc) != 0) {
      do {
        iVar3 = qstrcmp((QByteArray *)(iVar4 + 0xc),param_2);
        if (iVar3 < 0) {
          iVar3 = *(int *)(iVar4 + 8);
        }
        else {
          iVar3 = *(int *)(iVar4 + 4);
          iVar1 = iVar4;
        }
        iVar4 = iVar3;
      } while (iVar3 != 0);
      if ((iVar1 != 0) && (iVar4 = qstrcmp(param_2,(QByteArray *)(iVar1 + 0xc)), -1 < iVar4)) {
        return *(undefined1 **)(iVar1 + 0x10);
      }
    }
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = QObject::staticMetaObject;
  }
  return puVar2;
}
