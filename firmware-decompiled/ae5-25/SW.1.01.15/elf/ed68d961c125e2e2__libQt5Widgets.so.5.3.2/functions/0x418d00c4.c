// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QLocale::QLocale、QLocale::timeFormat、FUN_4186e0ca、QLocale::dateFormat、QLocale::dateTimeFormat，读写参数对象字段。
// 名称：FUN_418d00c4
// 地址：0x418d00c4
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_418d00c4(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iStack_18;
  undefined4 local_14;

  iStack_18 = param_1;
  local_14 = param_2;
  QLocale::QLocale((QLocale *)&iStack_18);
  QLocale::timeFormat(&local_14,(QLocale *)&iStack_18,1);
  uVar1 = *(undefined4 *)(param_1 + 0x240);
  *(undefined4 *)(param_1 + 0x240) = local_14;
  local_14 = uVar1;
  FUN_4186e0ca(&local_14);
  QLocale::dateFormat(&local_14,(QLocale *)&iStack_18,1);
  uVar1 = *(undefined4 *)(param_1 + 0x23c);
  *(undefined4 *)(param_1 + 0x23c) = local_14;
  local_14 = uVar1;
  FUN_4186e0ca(&local_14);
  QLocale::dateTimeFormat(&local_14,(QLocale *)&iStack_18,1);
  uVar1 = *(undefined4 *)(param_1 + 0x244);
  *(undefined4 *)(param_1 + 0x244) = local_14;
  local_14 = uVar1;
  FUN_4186e0ca(&local_14);
  QLocale::~QLocale((QLocale *)&iStack_18);
  return;
}
