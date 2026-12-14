// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0002c230
// 地址：0x2c230
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002c230(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((param_1 != (int *)0x0) && (uVar1 = 0, *param_1 != 0)) {
    uVar1 = *(undefined4 *)(*param_1 + 0x18);
  }
  return uVar1;
}
