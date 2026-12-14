// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_0009348c
// 地址：0x9348c
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0009348c(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;

  if (param_3 != (undefined4 *)0x0) {
    param_3[8] = param_1[8];
    return param_3;
  }
  if (param_2 == 0) {
    *param_1 = 0xffffffff;
    puVar1 = param_1;
  }
  else {
    if (param_1 == *(undefined4 **)(param_2 + 0x18)) {
      *(undefined4 *)(param_2 + 0x18) = param_1[8];
      return (undefined4 *)0x0;
    }
    if (param_1 == *(undefined4 **)(param_2 + 0x24)) {
      *(undefined4 *)(param_2 + 0x24) = param_1[8];
      return (undefined4 *)0x0;
    }
    puVar1 = (undefined4 *)0x0;
    if (param_1 == *(undefined4 **)(param_2 + 0x28)) {
      *(undefined4 *)(param_2 + 0x28) = param_1[8];
      return (undefined4 *)0x0;
    }
  }
  return puVar1;
}
