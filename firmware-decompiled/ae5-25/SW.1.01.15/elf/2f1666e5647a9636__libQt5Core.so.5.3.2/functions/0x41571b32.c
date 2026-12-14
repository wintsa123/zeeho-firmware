// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41573550、FUN_4154ead6，读写参数对象字段。
// 名称：FUN_41571b32
// 地址：0x41571b32
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41571b32(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;

  FUN_41573550(&local_20);
  uVar1 = *param_1;
  *param_1 = local_20;
  uVar2 = param_1[1];
  param_1[1] = local_1c;
  *(undefined2 *)(param_1 + 3) = local_14;
  param_1[2] = local_18;
  local_20 = uVar1;
  local_1c = uVar2;
  FUN_4154ead6(&local_20);
  return;
}
