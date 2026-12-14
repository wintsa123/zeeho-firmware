// 功能：实现 timeFormat：转换、编码或序列化数据；调用 QLocale::timeFormat、FUN_414ff458、FUN_414fd468、QVariant::~QVariant、QVariant::isNull，操作全局量 DAT_415e6306，根据条件分支处理，返回处理结果。
// 名称：timeFormat
// 地址：0x414ff7e8
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QLocale::timeFormat(QLocale::FormatType) const */

undefined4 QLocale::timeFormat(undefined4 param_1,undefined4 *param_2,int param_3)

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
      uVar5 = 8;
    }
    else {
      uVar5 = 9;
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
    uVar1 = *(ushort *)(iVar3 + 0x3a);
    uVar2 = *(undefined2 *)(iVar3 + 0x3c);
  }
  else {
    uVar1 = *(ushort *)(iVar3 + 0x36);
    uVar2 = *(undefined2 *)(iVar3 + 0x38);
  }
  FUN_414fce48(param_1,&DAT_415e6306 + (uint)uVar1 * 2,uVar2);
  return param_1;
}
