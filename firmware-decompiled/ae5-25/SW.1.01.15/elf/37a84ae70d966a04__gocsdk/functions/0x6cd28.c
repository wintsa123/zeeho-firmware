// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new__，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006cd28
// 地址：0x6cd28
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 * FUN_0006cd28(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *pvVar2;

  if (param_2 < 0xfe00001) {
    uVar1 = param_2 << 3;
  }
  else {
    uVar1 = 0xffffffff;
  }
  pvVar2 = operator_new__(uVar1);
  *param_1 = pvVar2;
  param_1[3] = param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 1) = 0;
  param_1[2] = 0;
  return param_1;
}
