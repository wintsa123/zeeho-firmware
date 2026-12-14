// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QByteArray::QByteArray、QByteArray::reallocData、FUN_415bca94、QByteArray::resize，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_415bcaf4
// 地址：0x415bcaf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

QByteArray *
FUN_415bcaf4(QByteArray *param_1,undefined4 param_2,int param_3,int param_4,int *param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined1 *puVar7;
  int iVar8;
  uint uVar9;

  if (param_5 == (int *)0x0) {
    uVar9 = 0x3f;
    iVar5 = param_4;
  }
  else {
    iVar5 = *param_5;
    if (iVar5 < 0) {
      uVar9 = 0;
    }
    else {
      uVar9 = 0x3f;
    }
  }
  QByteArray::QByteArray(param_1,param_4,0,iVar5,param_3,param_2,param_3);
  puVar6 = *(uint **)param_1;
  if ((1 < *puVar6) || (puVar6[3] != 0x10)) {
    if (*puVar6 == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 0;
    }
    if (*(char *)((int)puVar6 + 0xb) < '\0') {
      uVar2 = uVar2 | 1;
    }
    QByteArray::reallocData(param_1,puVar6[1] + 1,uVar2);
  }
  iVar8 = 0;
  puVar7 = (undefined1 *)(*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc));
  for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
    uVar1 = *(ushort *)(param_3 + iVar5 * 2);
    if ((uVar1 >> 8 == 0) && ((uVar1 & 0x80) == 0)) {
      uVar2 = (uint)(byte)uVar1;
    }
    else {
      iVar4 = iVar5 * 2 + param_3;
      uVar3 = (uint)*(ushort *)(iVar4 + 2);
      uVar2 = FUN_415bca94(uVar1,uVar3,*(undefined2 *)(iVar4 + 4));
      if (uVar2 == 0) {
        uVar2 = FUN_415bca94(uVar1,uVar3);
        if (uVar2 == 0) {
          uVar2 = FUN_415bca94(uVar1,0);
          if (uVar2 == 0) {
            iVar8 = iVar8 + 1;
            uVar2 = uVar9;
          }
        }
        else {
          iVar5 = iVar5 + 1;
        }
      }
      else {
        iVar5 = iVar5 + 2;
      }
    }
    *puVar7 = (char)uVar2;
    puVar7 = puVar7 + 1;
  }
  QByteArray::resize(param_1,(int)puVar7 - (*(int *)param_1 + *(int *)(*(int *)param_1 + 0xc)));
  if (param_5 != (int *)0x0) {
    param_5[2] = param_5[2] + iVar8;
  }
  return param_1;
}
