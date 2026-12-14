// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02d1c7a8，操作全局量 DAT_ram_9c000054、DAT_ram_9c000074，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02d1c09a
// 地址：0x2d1c09a
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02d1c09a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  uint auStack_7ffffffc [536870893];
  uint local_48 [8];
  uint local_14 [4];
  undefined4 uStack_4;

  local_14[0] = param_2;
  local_14[1] = param_3;
  local_14[2] = param_4;
  local_14[3] = param_5;
  uStack_4 = param_6;
  FUN_ram_02d10b6c(local_48,0,0x20);
  for (iVar1 = 0; iVar1 < param_1; iVar1 = iVar1 + 1) {
    uVar2 = local_14[iVar1] >> 4;
    local_48[uVar2] = 1 << (local_14[iVar1] & 0xf) | local_48[uVar2];
  }
  puVar3 = (uint *)&DAT_ram_9c000054;
  do {
    uVar2 = *(uint *)((int)local_48 + (int)(puVar3 + 0x18ffffeb));
    if (uVar2 != 0) {
      *puVar3 = uVar2 | uVar2 << 0x10;
    }
    puVar3 = puVar3 + 1;
  } while (puVar3 != (uint *)&DAT_ram_9c000074);
  FUN_ram_02d1c7a8();
  return;
}
