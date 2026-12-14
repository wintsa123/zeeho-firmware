// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d7d530、FUN_ram_02d7d550，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dbead8
// 地址：0x2dbead8
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dbead8(int param_1)

{
  uint uVar1;
  undefined4 uVar2;

  if (param_1 == 0) {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = *(uint *)(param_1 + 0x434);
    uVar2 = *(undefined4 *)(param_1 + 0x438);
    if (uVar1 != 0xffffffff) {
      uVar1 = uVar1 | 0x20;
    }
  }
  FUN_ram_02d7d530(*(undefined4 *)(param_1 + 0x44),uVar2);
  FUN_ram_02d7d550(*(undefined4 *)(param_1 + 0x44),uVar2,uVar1,0);
  *(uint *)(param_1 + 0x414) = *(uint *)(param_1 + 0x414) & 0xfffffdff;
  return;
}
