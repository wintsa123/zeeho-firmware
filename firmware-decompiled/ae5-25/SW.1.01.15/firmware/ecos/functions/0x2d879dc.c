// 功能：内部函数：作为内部辅助例程执行数据处理；读写参数对象字段。
// 名称：FUN_ram_02d879dc
// 地址：0x2d879dc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d879dc(int param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4,
                     undefined4 param_5)

{
  int iVar1;

  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined1 *)(iVar1 + 0xb9) = param_4;
  *(char *)(iVar1 + 0xba) = (char)((uint)param_5 >> 0x10);
  *(char *)(iVar1 + 0xbb) = (char)((uint)param_5 >> 8);
  *(char *)(iVar1 + 0xb1) = (char)((uint)param_2 >> 0x18);
  *(char *)(iVar1 + 0xb2) = (char)((uint)param_2 >> 0x10);
  *(char *)(iVar1 + 0xb4) = (char)param_2;
  *(char *)(iVar1 + 0xb5) = (char)((uint)param_3 >> 0x18);
  *(char *)(iVar1 + 0xb6) = (char)((uint)param_3 >> 0x10);
  *(char *)(iVar1 + 0xbc) = (char)param_5;
  *(char *)(iVar1 + 0xb3) = (char)((uint)param_2 >> 8);
  *(char *)(iVar1 + 0xb7) = (char)((uint)param_3 >> 8);
  *(char *)(iVar1 + 0xb8) = (char)param_3;
  return;
}
