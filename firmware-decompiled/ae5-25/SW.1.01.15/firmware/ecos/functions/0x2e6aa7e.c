// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6ad7c，操作全局量 PTR_FUN_ram_02e6aa4c_ram_02fba0d0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e6aa7e
// 地址：0x2e6aa7e
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6aa7e(int param_1,uint param_2)

{
  uint uVar1;
  undefined **local_20;
  int local_1c;

  local_20 = &PTR_FUN_ram_02e6aa4c_ram_02fba0d0;
  local_1c = param_1;
  uVar1 = FUN_ram_02e6ad7c(&local_20);
  if ((-1 < (int)uVar1) && (uVar1 < param_2)) {
    *(undefined1 *)(param_1 + uVar1) = 0;
  }
  return;
}
