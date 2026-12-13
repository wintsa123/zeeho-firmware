// 功能：功能未能确认；可见对 QVariant、QVariant::isNull 的调用。
// 名称：dateFormat
// 地址：0x414ff744
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::dateFormat(QLocale::FormatType) const */

undefined4 QLocale::dateFormat(undefined4 param_1,undefined4 *param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  QVariant aQStack_40 [16];
  undefined4 local_30 [2];
  undefined4 local_28;

  iVar6 = *(int *)*param_2;
  iVar3 = FUN_414ff458();
  if (iVar6 == iVar3) {
    piVar4 = (int *)FUN_414fd468();
    if (param_3 == 0) {
      uVar5 = 6;
    }
    else {
      uVar5 = 7;
    }
    local_28 = 0x80000000;
    local_30[0] = 0;
    (**(code **)(*piVar4 + 8))(aQStack_40,piVar4,uVar5,(QVariant *)local_30);
    ::QVariant::~QVariant((QVariant *)local_30);
    iVar3 = ::QVariant::isNull(aQStack_40);
    if (iVar3 == 0) {
      ::QVariant::toString();
      ::QVariant::~QVariant(aQStack_40);
      return param_1;
    }
    ::QVariant::~QVariant(aQStack_40);
  }
  iVar3 = *(int *)*param_2;
  if (param_3 == 0) {
    uVar1 = *(ushort *)(iVar3 + 0x32);
    uVar2 = *(undefined2 *)(iVar3 + 0x34);
  }
  else {
    uVar1 = *(ushort *)(iVar3 + 0x2e);
    uVar2 = *(undefined2 *)(iVar3 + 0x30);
  }
  FUN_414fce48(param_1,&DAT_415e562e + (uint)uVar1 * 2,uVar2);
  return param_1;
}
