// 功能：实现 takeAt：处理相关业务逻辑；调用 QFormLayout::takeAt、FUN_4187a66e、FUN_4187a62e、QMessageLogger::warning、FUN_41878d8e，使用字符串 "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qt…"，根据条件分支处理，返回处理结果。
// 名称：takeAt
// 地址：0x41879ec2
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QFormLayout::takeAt(int) */

int * __thiscall QFormLayout::takeAt(QFormLayout *this,int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  QObject *pQVar4;
  uint *puVar5;
  code *pcVar6;
  int *piVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_3c [2];
  char *local_34;
  char *local_30;
  char *local_2c;

  iVar11 = *(int *)(this + 4);
  iVar10 = iVar11 + 0x80;
  iVar9 = iVar11 + 0x7c;
  local_3c[0] = FUN_4187a66e(iVar10);
  if ((local_3c[0] == 0) || (uVar1 = FUN_4187a62e(iVar9,local_3c,0), uVar1 == 0xffffffff)) {
    local_3c[0] = 1;
    local_3c[1] = 0x58c;
    piVar7 = (int *)0x0;
    local_34 =
    "/home7/hh.li/8368xuprebuilt/prebuiltsrc/qt/qtbase/src/widgets/kernel/qformlayout.cpp";
    local_30 = "virtual QLayoutItem* QFormLayout::takeAt(int)";
    local_2c = "default";
    QMessageLogger::warning((char *)local_3c,"QFormLayout::takeAt: Invalid index %d",param_1);
  }
  else {
    uVar8 = uVar1 & 1;
    if ((int)uVar1 < 0) {
      uVar8 = -uVar8;
    }
    puVar2 = (undefined4 *)FUN_41878d8e(iVar9,(int)uVar1 / 2,uVar8);
    puVar2 = (undefined4 *)*puVar2;
    if (-1 < param_1) {
      puVar5 = *(uint **)(iVar11 + 0x80);
      if (param_1 < (int)(puVar5[3] - puVar5[2])) {
        if (1 < *puVar5) {
          FUN_4187a768(iVar10);
        }
        QListData::remove(iVar10);
      }
    }
    puVar3 = (undefined4 *)FUN_41878d8e(iVar9,(int)uVar1 / 2,uVar8);
    pcVar6 = *(code **)(*(int *)this + 0x30);
    *puVar3 = 0;
    (*pcVar6)(this);
    piVar7 = (int *)*puVar2;
    operator_delete(puVar2);
    pQVar4 = (QObject *)(**(code **)(*piVar7 + 0x38))(piVar7);
    if ((pQVar4 != (QObject *)0x0) && (this == *(QFormLayout **)(*(int *)(pQVar4 + 4) + 8))) {
      QObject::setParent(pQVar4);
    }
  }
  return piVar7;
}
