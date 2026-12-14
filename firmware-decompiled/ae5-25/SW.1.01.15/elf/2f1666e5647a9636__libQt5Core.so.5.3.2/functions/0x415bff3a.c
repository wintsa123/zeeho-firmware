// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::resize、QByteArray::reallocData、FUN_415bf0be、FUN_415bf156、FUN_415bf530，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bff3a
// 地址：0x415bff3a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray * FUN_415bff3a(QByteArray *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  undefined1 uVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;

  if (param_5 == (int *)0x0) {
    uVar5 = 0x3f;
  }
  else if (*param_5 < 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 0x3f;
  }
  *(undefined1 **)param_1 = QArrayData::shared_null;
  QByteArray::resize(param_1,param_4 * 2 + 1);
  puVar7 = *(uint **)param_1;
  if ((1 < *puVar7) || (puVar7[3] != 0x10)) {
    if (*puVar7 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = 0;
    }
    if (*(char *)((int)puVar7 + 0xb) < '\0') {
      uVar6 = uVar6 | 1;
    }
    QByteArray::reallocData(param_1,puVar7[1] + 1,uVar6);
  }
  iVar11 = 0;
  puVar9 = (undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  for (iVar10 = 0; iVar10 < param_4; iVar10 = iVar10 + 1) {
    uVar2 = *(ushort *)(param_3 + iVar10 * 2);
    uVar1 = *(undefined1 *)(param_3 + iVar10 * 2);
    uVar3 = uVar2 >> 8;
    if ((uVar3 == 0) && (-1 < (int)((uint)uVar2 << 0x18))) {
      puVar8 = puVar9 + 1;
      *puVar9 = uVar1;
    }
    else {
      iVar4 = FUN_415bf0be(*(undefined4 *)(param_2 + 4),uVar3,uVar1);
      if (iVar4 == 0) {
        iVar4 = FUN_415bf156(*(undefined4 *)(param_2 + 4),uVar3,uVar1);
        if (((iVar4 == 0) &&
            (iVar4 = FUN_415bf530(*(undefined4 *)(param_2 + 4),uVar3,uVar1), iVar4 == 0)) &&
           (iVar4 = FUN_415bf5d8(*(undefined4 *)(param_2 + 4),uVar3,uVar1), iVar4 == 0)) {
          iVar4 = (**(code **)(**(int **)(param_2 + 4) + 0x24))(*(int **)(param_2 + 4),uVar3,uVar1);
          if (iVar4 == 0) {
            iVar11 = iVar11 + 1;
            puVar8 = puVar9 + 1;
            *puVar9 = uVar5;
          }
          else {
            puVar8 = puVar9 + 2;
            *puVar9 = 0x81;
            puVar9[1] = 0xa0;
          }
        }
        else {
          puVar8 = puVar9 + 2;
          *puVar9 = (char)((uint)iVar4 >> 8);
          puVar9[1] = (char)iVar4;
        }
      }
      else {
        puVar8 = puVar9 + 1;
        *puVar9 = (char)iVar4;
      }
    }
    puVar9 = puVar8;
  }
  QByteArray::resize(param_1,(int)puVar9 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + iVar11;
  }
  return param_1;
}
