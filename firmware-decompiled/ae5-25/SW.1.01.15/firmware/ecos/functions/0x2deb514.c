// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段，使用常量 0x2ac、0x9f4、0x5e8。
// 名称：FUN_ram_02deb514
// 地址：0x2deb514
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02deb514(int param_1)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x2ac) + *(int *)(param_1 + 0x9f4) * 0x5e8;
  *(undefined4 *)(param_1 + 0x5bc) = 0;
  *(undefined4 *)(param_1 + 0x5c4) = 0;
  *(undefined4 *)(param_1 + 0x5b4) = 0;
  *(undefined4 *)(param_1 + 0x5b8) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0;
  *(undefined4 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  *(undefined4 *)(param_1 + 0x5d8) = 0;
  *(int *)(param_1 + 0x994) = iVar1;
  *(undefined4 *)(iVar1 + 0xb0) = *(undefined4 *)(param_1 + 0x4d8);
  *(undefined4 *)(iVar1 + 0x110) = 0x1000;
  *(undefined4 *)(param_1 + 0x4d0) = 0x1000;
  return;
}
