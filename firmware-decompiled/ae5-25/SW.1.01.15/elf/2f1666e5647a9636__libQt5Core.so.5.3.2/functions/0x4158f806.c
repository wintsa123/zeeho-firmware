// 功能：实现 fromBinaryData：处理相关业务逻辑；调用 QJsonDocument::fromBinaryData、malloc、memcpy、operator_new、FUN_4158f3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：fromBinaryData
// 地址：0x4158f806
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QJsonDocument::fromBinaryData(QByteArray const&, QJsonDocument::DataValidation) */

QJsonDocument * __thiscall
QJsonDocument::fromBinaryData(QJsonDocument *this,int *param_1,int param_3)

{
  void *__dest;
  Data *pDVar1;
  int iVar2;
  int iVar3;
  size_t __size;

  iVar2 = *param_1;
  if (0x13 < (int)*(uint *)(iVar2 + 4)) {
    iVar3 = *(int *)(iVar2 + 0xc);
    if ((((*(int *)(iVar2 + iVar3) == 0x736a6271) && (*(int *)(iVar2 + iVar3 + 4) == 1)) &&
        (__size = *(int *)(iVar2 + iVar3 + 8) + 8, __size <= *(uint *)(iVar2 + 4))) &&
       (__dest = malloc(__size), __dest != (void *)0x0)) {
      memcpy(__dest,(void *)(iVar2 + iVar3),__size);
      pDVar1 = operator_new(0x10);
      *(undefined4 *)pDVar1 = 0;
      *(size_t *)(pDVar1 + 4) = __size;
      *(void **)(pDVar1 + 8) = __dest;
      *(undefined4 *)(pDVar1 + 0xc) = 0x80000000;
      if ((param_3 == 1) || (iVar2 = FUN_4158f3d0(), iVar2 != 0)) {
        QJsonDocument(this,pDVar1);
        return this;
      }
      FUN_4158fde4(pDVar1);
      operator_delete(pDVar1);
    }
  }
  QJsonDocument(this);
  return this;
}
