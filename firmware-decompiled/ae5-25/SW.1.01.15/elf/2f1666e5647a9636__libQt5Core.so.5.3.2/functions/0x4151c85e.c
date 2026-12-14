// 功能：实现 sortKey：复制、移动或整理数据；调用 QCollator::sortKey、FUN_4151c964、FUN_4151c6fc、FUN_4151c9a8、FUN_4151cbe4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：sortKey
// 地址：0x4151c85e
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QCollator::sortKey(QString const&) const */

QString * QCollator::sortKey(QString *param_1)

{
  size_t sVar1;
  QCollatorSortKeyPrivate *pQVar2;
  int *in_r2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined1 *local_434;
  undefined1 auStack_430 [8];
  wchar_t *local_428;

  FUN_4151c964(auStack_430,0);
  FUN_4151c6fc(auStack_430);
  iVar5 = *(int *)(*in_r2 + 4);
  if (iVar5 < 1) {
    local_434 = QArrayData::shared_null;
  }
  else {
    local_434 = (undefined1 *)FUN_4151c9a8(iVar5,0);
    iVar4 = *(int *)(local_434 + 0xc);
    *(int *)(local_434 + 4) = iVar5;
    for (puVar3 = (undefined4 *)(local_434 + iVar4);
        puVar3 != (undefined4 *)(local_434 + iVar4 + iVar5 * 4); puVar3 = puVar3 + 1) {
      *puVar3 = 0;
    }
  }
  FUN_4151cbe4(&local_434);
  sVar1 = wcsxfrm((wchar_t *)(local_434 + *(int *)(local_434 + 0xc)),local_428,
                  *(size_t *)(*in_r2 + 4));
  if (*(uint *)(local_434 + 4) < sVar1) {
    FUN_4151cbb4(&local_434,sVar1 + 1);
    FUN_4151cbe4(&local_434);
    sVar1 = wcsxfrm((wchar_t *)(local_434 + *(int *)(local_434 + 0xc)),local_428,
                    *(size_t *)(*in_r2 + 4));
  }
  FUN_4151cbb4(&local_434,sVar1 + 1);
  FUN_4151cbe4(&local_434);
  *(undefined4 *)(local_434 + *(int *)(local_434 + 0xc) + sVar1 * 4) = 0;
  pQVar2 = operator_new(8);
  *(undefined4 *)pQVar2 = 0;
  FUN_4151c9b4(pQVar2 + 4,&local_434);
  QCollatorSortKey::QCollatorSortKey((QCollatorSortKey *)param_1,pQVar2);
  FUN_414e57e8(&local_434);
  FUN_4151c992(auStack_430);
  return param_1;
}
