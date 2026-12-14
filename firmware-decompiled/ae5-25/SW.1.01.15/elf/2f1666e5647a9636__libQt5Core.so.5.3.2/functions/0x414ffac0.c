// 功能：实现 dayName：处理相关业务逻辑；调用 QLocale::dayName、FUN_414ff458、FUN_414fd468、QVariant::QVariant、QVariant::~QVariant，操作全局量 LAB_414ffada、UNK_415f13a2，根据条件分支处理，读写参数对象字段。
// 名称：dayName
// 地址：0x414ffac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::dayName(int, QLocale::FormatType) const */

undefined4 * QLocale::dayName(undefined4 *param_1,undefined4 *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  int iVar7;
  QVariant aQStack_48 [16];
  QVariant aQStack_38 [20];

  if (param_3 - 1U < 7) {
    iVar7 = *(int *)*param_2;
    iVar1 = FUN_414ff458();
    if (iVar7 == iVar1) {
      piVar2 = (int *)FUN_414fd468();
      if (param_4 == 0) {
        uVar5 = 10;
      }
      else {
        uVar5 = 0xb;
      }
      pcVar6 = *(code **)(*piVar2 + 8);
      ::QVariant::QVariant(aQStack_38,param_3);
      (*pcVar6)(aQStack_48,piVar2,uVar5,aQStack_38);
      ::QVariant::~QVariant(aQStack_38);
      iVar1 = ::QVariant::isNull(aQStack_48);
      if (iVar1 == 0) {
        ::QVariant::toString();
        ::QVariant::~QVariant(aQStack_48);
        return param_1;
      }
      ::QVariant::~QVariant(aQStack_48);
    }
    if (param_3 == 7) {
      param_3 = 0;
    }
    if (param_4 == 1) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x62);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 100);
    }
    else if (param_4 == 2) {
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x6a);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x6c);
    }
    else {
      if (param_4 != 0) goto LAB_414ffada;
      uVar3 = (uint)*(ushort *)(*(int *)*param_2 + 0x66);
      uVar4 = *(undefined2 *)(*(int *)*param_2 + 0x68);
    }
    FUN_414fce6c(param_1,&UNK_415f13a2 + uVar3 * 2,uVar4,param_3);
  }
  else {
LAB_414ffada:
    *param_1 = QArrayData::shared_null;
  }
  return param_1;
}
