// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xf40、0xff07、0xf0f。
// 名称：FUN_ram_02e3fc44
// 地址：0x2e3fc44
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e3fc44(byte param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int unaff_gp;

  iVar2 = *(int *)(unaff_gp + 0xf40);
  if ((*(uint *)(iVar2 + 0x28) >> 3 & 0x1f) != 0x12) {
    *(uint *)(iVar2 + 0x28) = *(uint *)(iVar2 + 0x28) & 0xff07 | 0x90;
  }
  if ((*(uint *)(iVar2 + 0x30) >> 3 & 0x1f) != 0x12) {
    *(uint *)(iVar2 + 0x30) = *(uint *)(iVar2 + 0x30) & 0xff07 | 0x90;
  }
  if (*(char *)(unaff_gp + 0xf0f) == '\x02') {
    uVar1 = 0x2c94;
  }
  else {
    uVar1 = (uint)param_1 | param_2 << 8;
  }
  *(uint *)(iVar2 + 0x34) = uVar1;
  *(uint *)(iVar2 + 0x38) = uVar1;
  return;
}
