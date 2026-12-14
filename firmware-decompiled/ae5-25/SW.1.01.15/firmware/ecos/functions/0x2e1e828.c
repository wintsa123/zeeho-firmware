// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6636c、FUN_ram_02e66410，读写参数对象字段。
// 名称：FUN_ram_02e1e828
// 地址：0x2e1e828
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1e828(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0xc);
  FUN_ram_02e6636c(**(undefined4 **)(iVar1 + 0x1c4));
  FUN_ram_02e66410(param_1);
  *(code **)(iVar1 + 8) = FUN_ram_02e1e6ba;
  *(code **)(iVar1 + 0xc) = FUN_ram_02e1e828;
  *(int *)(iVar1 + 0x10) = param_1;
  return;
}
