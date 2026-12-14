// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，返回处理结果。
// 名称：FUN_4202c6bc
// 地址：0x4202c6bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4202c6bc(int *param_1)

{
  undefined4 uVar1;

  uVar1 = 0;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    uVar1 = *(undefined4 *)*param_1;
  }
  return uVar1;
}
