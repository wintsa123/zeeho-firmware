// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e0bb12
// 地址：0x2e0bb12
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e0bb12(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;

  if ((*(char *)(param_1 + 0xc9) == '\0') || (*(int *)(param_1 + 500) == 0)) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *param_2 = uVar1;
  return 0;
}
