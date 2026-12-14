// 功能：实现 remove：清理、释放相关资源或注销对象；调用 QObjectCleanupHandler::remove、FUN_415aeaf2、QListData::remove、QObject::disconnect，使用字符串 "2destroyed(QObject*)"，根据条件分支处理，包含循环遍历。
// 名称：remove
// 地址：0x415af08c
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QObjectCleanupHandler::remove(QObject*) */

void __thiscall QObjectCleanupHandler::remove(QObjectCleanupHandler *this,QObject *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;

  iVar3 = *(int *)(this + 8);
  iVar5 = *(int *)(iVar3 + 8);
  iVar2 = *(int *)(iVar3 + 0xc) - iVar5;
  if (0 < iVar2) {
    iVar4 = iVar3 + 0x10;
    puVar1 = (undefined4 *)(iVar4 + iVar5 * 4);
    do {
      puVar6 = puVar1;
      if ((undefined4 *)(iVar4 + *(int *)(iVar3 + 0xc) * 4) == puVar6) {
        return;
      }
      puVar1 = puVar6 + 1;
    } while ((QObject *)*puVar6 != param_1);
    iVar3 = (int)puVar6 - (iVar4 + iVar5 * 4);
    if (iVar3 != -4) {
      if ((-1 < iVar3) && (iVar3 >> 2 < iVar2)) {
        FUN_415aeaf2((QListData *)(this + 8));
        QListData::remove((QListData *)(this + 8),iVar3 >> 2);
      }
      QObject::disconnect(param_1,"2destroyed(QObject*)",(QObject *)this,
                          "1objectDestroyed(QObject*)");
      return;
    }
  }
  return;
}
