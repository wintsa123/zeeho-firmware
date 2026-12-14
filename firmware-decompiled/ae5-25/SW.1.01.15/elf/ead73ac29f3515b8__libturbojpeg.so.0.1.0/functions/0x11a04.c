// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00011808、FUN_0001ca14，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00011a04
// 地址：0x11a04
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00011a04(int *param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;

  iVar2 = param_1[5];
  if (iVar2 != 100) {
    puVar1 = (undefined4 *)*param_1;
    puVar1[5] = 0x14;
    puVar1[6] = iVar2;
    (*(code *)*puVar1)();
  }
  if (param_2 != 0) {
    FUN_00011808(param_1,0);
  }
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)(param_1[6] + 8))(param_1);
  FUN_0001ca14(param_1);
  (**(code **)param_1[0x53])(param_1);
  param_1[0x38] = 0;
  if (param_1[0x2c] == 0) {
    iVar2 = 0x65;
  }
  else {
    iVar2 = 0x66;
  }
  param_1[5] = iVar2;
  return;
}
