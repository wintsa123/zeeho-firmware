// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00023d2c、VectorAdd，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023d90
// 地址：0x23d90
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

bool FUN_00023d90(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;

  iVar1 = FUN_00023d2c();
  if (iVar1 != 0) {
    uVar2 = VectorAdd(*(undefined8 *)(param_1 + 8),CONCAT44(param_2,param_2),4);
    *(undefined8 *)(param_1 + 8) = uVar2;
  }
  return iVar1 != 0;
}
