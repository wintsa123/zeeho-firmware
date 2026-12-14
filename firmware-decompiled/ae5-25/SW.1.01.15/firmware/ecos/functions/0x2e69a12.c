// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e699e2，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e69a12
// 地址：0x2e69a12
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e69a12(undefined4 param_1,int param_2,int *param_3)

{
  if (*param_3 == 0) {
    return;
  }
  FUN_ram_02e699e2(param_1,*(undefined4 *)(param_2 + 0x24),param_2);
  return;
}
