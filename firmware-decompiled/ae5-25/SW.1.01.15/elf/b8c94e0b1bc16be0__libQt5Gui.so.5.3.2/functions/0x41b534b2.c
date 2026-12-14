// 功能：实现 defaultFamily：处理相关业务逻辑；调用 QFont::defaultFamily、FUN_41ad6ade、ExclusiveAccess、hasExclusiveAccess、FUN_41ad6ab4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：defaultFamily
// 地址：0x41b534b2
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFont::defaultFamily() const */

void QFont::defaultFamily(void)

{
  bool bVar1;
  undefined4 *in_r0;
  int *piVar2;
  int *in_r1;
  int iVar3;
  Data *pDVar4;
  Data *local_20;
  undefined4 *local_1c [2];

  piVar2 = (int *)(**(code **)(*QGuiApplicationPrivate::platform_integration + 0x28))();
  local_1c[0] = &QArrayData::shared_null;
  (**(code **)(*piVar2 + 0x1c))(&local_20,piVar2,local_1c,0,*(undefined1 *)(*in_r1 + 0x1a),2);
  FUN_41ad6ade(local_1c);
  if (*(int *)(local_20 + 0xc) == *(int *)(local_20 + 8)) {
    *in_r0 = &QArrayData::shared_null;
  }
  else {
    piVar2 = *(int **)(local_20 + *(int *)(local_20 + 8) * 4 + 0x10);
    iVar3 = *piVar2;
    *in_r0 = piVar2;
    if (1 < iVar3 + 1U) {
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
  }
  iVar3 = FUN_41ad6ab4(local_20);
  if (iVar3 == 0) {
    iVar3 = *(int *)(local_20 + 8);
    pDVar4 = local_20 + *(int *)(local_20 + 0xc) * 4 + 0x10;
    while (local_20 + iVar3 * 4 + 0x10 != pDVar4) {
      pDVar4 = pDVar4 + -4;
      FUN_41ad6ade(pDVar4);
    }
    QListData::dispose(local_20);
  }
  return;
}
