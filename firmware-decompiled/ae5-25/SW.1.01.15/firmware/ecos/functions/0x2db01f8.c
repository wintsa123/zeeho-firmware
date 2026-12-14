// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x1d0、0x2d350、0x2d344。
// 名称：FUN_ram_02db01f8
// 地址：0x2db01f8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02db01f8(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x1d0);
  *(undefined4 *)(iVar1 + 0x2d350) = 0;
  *(code **)(iVar1 + 0x2d344) = FUN_ram_02db0b60;
  *(code **)(iVar1 + 8) = FUN_ram_02db0b60;
  iVar1 = *(int *)(iVar1 + 0x2d360);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 0x90) = 0;
    *(undefined4 *)(iVar1 + 0x24) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x28) = *(undefined4 *)(iVar1 + 0x1c);
    *(undefined4 *)(iVar1 + 0x14) = 0;
    *(undefined1 *)(iVar1 + 0x18) = 0;
  }
  return;
}
