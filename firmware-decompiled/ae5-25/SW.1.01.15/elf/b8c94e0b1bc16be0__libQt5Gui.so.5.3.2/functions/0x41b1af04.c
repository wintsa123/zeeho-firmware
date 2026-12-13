// 功能：QTextEngine：设置 AdditionalFormats。
// 名称：setAdditionalFormats
// 地址：0x41b1af04
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QTextEngine::setAdditionalFormats(QList<QTextLayout::FormatRange> const&) */

void QTextEngine::setAdditionalFormats(QList *param_1)

{
  undefined4 *puVar1;
  int *in_r1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *local_1c [2];

  pvVar3 = *(void **)(param_1 + 0x6c);
  local_1c[0] = in_r1;
  if (*(int *)(*in_r1 + 0xc) == *(int *)(*in_r1 + 8)) {
    if (pvVar3 == (void *)0x0) {
      return;
    }
    if (*(int *)(*(int *)((int)pvVar3 + 4) + 4) == 0) {
      FUN_41b1dace(pvVar3);
      operator_delete(pvVar3);
      *(undefined4 *)(param_1 + 0x6c) = 0;
    }
    else {
      local_1c[0] = *(int **)((int)pvVar3 + 8);
      *(undefined4 **)((int)pvVar3 + 8) = &QListData::shared_null;
      FUN_41b1d9e8(local_1c);
    }
  }
  else {
    if (pvVar3 == (void *)0x0) {
      puVar1 = operator_new(0x14);
      puVar1[1] = &QArrayData::shared_null;
      puVar1[4] = 0;
      *(undefined4 **)(param_1 + 0x6c) = puVar1;
      puVar1[2] = &QListData::shared_null;
      puVar1[3] = &QArrayData::shared_null;
      *puVar1 = 0xffffffff;
    }
    iVar4 = *(int *)(param_1 + 0x6c);
    if (*(int *)(iVar4 + 8) != *in_r1) {
      FUN_41b1d99a(local_1c);
      piVar2 = *(int **)(iVar4 + 8);
      *(int **)(iVar4 + 8) = local_1c[0];
      local_1c[0] = piVar2;
      FUN_41b1d9e8(local_1c);
    }
    indexAdditionalFormats();
  }
  invalidate((QTextEngine *)param_1);
  clearLineData();
  return;
}
