// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02daa69a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02da6872
// 地址：0x2da6872
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02da6872(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d4);
  if (*(int *)(iVar1 + 0x2fc54) != -1) {
    FUN_ram_02daa69a(iVar1);
    *(undefined4 *)(iVar1 + 0x2fc54) = 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x2fc58) != -1) {
    FUN_ram_02daa69a(iVar1);
    *(undefined4 *)(iVar1 + 0x2fc58) = 0xffffffff;
  }
  return;
}
