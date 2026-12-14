// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6f0b4、FUN_ram_02e68bf0，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e66a7a
// 地址：0x2e66a7a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e66a7a(int param_1,undefined1 param_2)

{
  int iVar1;

  if (*(int *)(param_1 + 0x7c) == 0) {
    FUN_ram_02e6f0b4(param_1 + 0xac);
  }
  if (*(int *)(param_1 + 0x7c) < *(int *)(param_1 + 0x78)) {
    iVar1 = *(int *)(param_1 + 0x70);
    *(int *)(param_1 + 0x70) = iVar1 + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x6c) + iVar1) = param_2;
    if (*(int *)(param_1 + 0x70) == *(int *)(param_1 + 0x78)) {
      *(undefined4 *)(param_1 + 0x70) = 0;
    }
    *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + 1;
  }
  if (*(int *)(param_1 + 0xa0) != 0) {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    FUN_ram_02e68bf0(param_1 + 0x84);
  }
  return;
}
