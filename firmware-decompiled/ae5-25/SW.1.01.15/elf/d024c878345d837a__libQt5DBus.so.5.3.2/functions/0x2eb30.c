// 功能：实现 asyncCall：处理相关业务逻辑；调用 QDBusAbstractInterface::asyncCall、FUN_0002f052、asyncCallWithArgumentList、FUN_000242b0，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：asyncCall
// 地址：0x2eb30
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusAbstractInterface::asyncCall(QString const&, QVariant const&, QVariant const&, QVariant
   const&, QVariant const&, QVariant const&, QVariant const&, QVariant const&, QVariant const&) */

QString * QDBusAbstractInterface::asyncCall
                    (QString *param_1,QVariant *param_2,QVariant *param_3,QVariant *param_4,
                    QVariant *param_5,QVariant *param_6,QVariant *param_7,QVariant *param_8,
                    QVariant *param_9)

{
  uint uVar1;
  int extraout_r2;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  int extraout_r2_03;
  int extraout_r2_04;
  uint uVar2;
  uint extraout_r3;
  uint extraout_r3_00;
  uint extraout_r3_01;
  uint extraout_r3_02;
  uint extraout_r3_03;
  uint extraout_r3_04;
  uint extraout_r3_05;
  int in_stack_00000014;
  int in_stack_00000018;
  QString *pQVar3;
  undefined4 *local_2c;
  QVariant *pQStack_28;

  local_2c = &QListData::shared_null;
  uVar1 = (uint)((*(uint *)(param_4 + 8) & 0x3fffffff) != 0);
  if ((*(uint *)(param_5 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_6 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_7 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_8 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(param_9 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  if ((*(uint *)(in_stack_00000014 + 8) & 0x3fffffff) != 0) {
    uVar1 = uVar1 + 1;
  }
  uVar2 = *(uint *)(in_stack_00000018 + 8) & 0x3fffffff;
  if (uVar2 == 0) {
    uVar1 = uVar1 - 1;
  }
  pQVar3 = param_1;
  pQStack_28 = param_3;
  switch(uVar1) {
  case 7:
    FUN_0002f052(&local_2c);
    uVar2 = extraout_r3;
  case 6:
    FUN_0002f052(&local_2c,in_stack_00000014,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2;
    uVar2 = extraout_r3_00;
  case 5:
    FUN_0002f052(&local_2c,param_9,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2_00;
    uVar2 = extraout_r3_01;
  case 4:
    FUN_0002f052(&local_2c,param_8,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2_01;
    uVar2 = extraout_r3_02;
  case 3:
    FUN_0002f052(&local_2c,param_7,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2_02;
    uVar2 = extraout_r3_03;
  case 2:
    FUN_0002f052(&local_2c,param_6,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2_03;
    uVar2 = extraout_r3_04;
  case 1:
    FUN_0002f052(&local_2c,param_5,in_stack_00000014,uVar2,pQVar3);
    in_stack_00000014 = extraout_r2_04;
    uVar2 = extraout_r3_05;
  case 0:
    FUN_0002f052(&local_2c,param_4,in_stack_00000014,uVar2,pQVar3);
  default:
    asyncCallWithArgumentList((QDBusAbstractInterface *)param_1,(QString *)param_2,(QList *)param_3)
    ;
    FUN_000242b0(&local_2c);
    return param_1;
  }
}
