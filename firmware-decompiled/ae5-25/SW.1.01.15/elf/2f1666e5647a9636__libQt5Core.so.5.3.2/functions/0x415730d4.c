// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573038、FUN_41552960、FUN_41572f0c，读写参数对象字段，返回处理结果。
// 名称：FUN_415730d4
// 地址：0x415730d4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415730d4(undefined4 *param_1)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  QDateTime aQStack_18 [4];
  undefined1 auStack_14 [8];

  FUN_41573038(&local_24);
  *param_1 = local_24;
  param_1[1] = local_20;
  param_1[2] = local_1c;
  QDateTime::operator=((QDateTime *)(param_1 + 3),aQStack_18);
  FUN_41552960(param_1 + 4,auStack_14);
  FUN_41572f0c(&local_24);
  return param_1;
}
