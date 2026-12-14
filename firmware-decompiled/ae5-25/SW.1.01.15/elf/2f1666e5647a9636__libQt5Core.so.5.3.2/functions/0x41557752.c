// 功能：实现 exists：处理相关业务逻辑；调用 QFileInfo::exists、FUN_41573570、FUN_41573e04、FUN_41577040、operator_new，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：exists
// 地址：0x41557752
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFileInfo::exists(QString const&) */

uint QFileInfo::exists(QString *param_1)

{
  int iVar1;
  QFileInfoPrivate *pQVar2;
  uint uVar3;
  QFileInfoPrivate *pQVar5;
  QFileInfoPrivate *pQVar4;
  QFileInfo aQStack_5c [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;

  FUN_41573570(&local_58,param_1);
  local_48 = 0;
  local_44 = 0;
  iVar1 = FUN_41573e04(&local_58,&local_48);
  if (iVar1 == 0) {
    FUN_41577040(&local_58,&local_48,0x400000);
    uVar3 = (local_44 & 0x7fffff) >> 0x16;
  }
  else {
    pQVar2 = operator_new(0x88);
    *(undefined4 *)pQVar2 = 0;
    *(undefined4 *)(pQVar2 + 4) = local_58;
    FUN_414d5462();
    *(undefined4 *)(pQVar2 + 8) = local_54;
    FUN_414d5462();
    *(undefined2 *)(pQVar2 + 0x10) = local_4c;
    *(undefined4 *)(pQVar2 + 0xc) = local_50;
    *(undefined4 *)(pQVar2 + 0x18) = local_48;
    *(uint *)(pQVar2 + 0x1c) = local_44;
    *(undefined4 *)(pQVar2 + 0x20) = uStack_40;
    *(undefined4 *)(pQVar2 + 0x24) = uStack_3c;
    *(undefined4 *)(pQVar2 + 0x28) = local_38;
    *(undefined4 *)(pQVar2 + 0x2c) = uStack_34;
    *(undefined4 *)(pQVar2 + 0x30) = uStack_30;
    *(undefined4 *)(pQVar2 + 0x34) = uStack_2c;
    *(undefined4 *)(pQVar2 + 0x38) = local_28;
    *(undefined4 *)(pQVar2 + 0x3c) = uStack_24;
    *(int *)(pQVar2 + 0x40) = iVar1;
    pQVar5 = pQVar2 + 0x44;
    do {
      pQVar4 = pQVar5 + 4;
      *(undefined1 **)pQVar5 = QArrayData::shared_null;
      pQVar5 = pQVar4;
    } while (pQVar4 != pQVar2 + 0x68);
    *(undefined4 *)(pQVar2 + 0x70) = 0x80000000;
    *(undefined4 *)(pQVar2 + 0x74) = 0;
    *(undefined8 *)(pQVar2 + 0x78) = 0;
    *(undefined1 **)(pQVar2 + 0x68) = QArrayData::shared_null;
    *(undefined1 **)(pQVar2 + 0x6c) = QArrayData::shared_null;
    *(undefined1 **)(pQVar2 + 0x80) = QArrayData::shared_null;
    QFileInfo(aQStack_5c,pQVar2);
    uVar3 = exists(aQStack_5c);
    ~QFileInfo(aQStack_5c);
  }
  FUN_4154ead6(&local_58);
  return uVar3;
}
