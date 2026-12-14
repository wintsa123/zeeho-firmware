// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0005e5a8
// 地址：0x5e5a8
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4 FUN_0005e5a8(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(char *)(param_1 + 0x25) == '\0') {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 4) + param_2 * 4);
  }
  return uVar1;
}
