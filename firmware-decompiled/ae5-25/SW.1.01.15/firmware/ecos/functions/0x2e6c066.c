// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e6c066
// 地址：0x2e6c066
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6c066(undefined1 *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;

  puVar1 = param_2 + param_3;
  if ((param_1 <= param_2) || (puVar1 <= param_1)) {
    for (; param_2 != puVar1; param_2 = param_2 + 1) {
      *param_1 = *param_2;
      param_1 = param_1 + 1;
    }
    return;
  }
  param_1 = param_1 + param_3 + -1;
  while( true ) {
    puVar1 = puVar1 + -1;
    param_3 = param_3 + -1;
    if (param_3 == -1) break;
    *param_1 = *puVar1;
    param_1 = param_1 + -1;
  }
  return;
}
