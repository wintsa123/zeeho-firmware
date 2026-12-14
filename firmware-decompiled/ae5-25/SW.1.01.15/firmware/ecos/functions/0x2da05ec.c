// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da47a2、FUN_ram_02da3faa，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da05ec
// 地址：0x2da05ec
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02da05ec(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int unaff_gp;

  uVar3 = (uint)*(byte *)(param_1 + 0x24);
  iVar1 = FUN_ram_02da47a2(uVar3,*(ushort *)(param_1 + 4) >> 7 & 1);
  *param_3 = iVar1;
  iVar1 = FUN_ram_02da3faa(uVar3);
  *param_4 = iVar1;
  iVar2 = unaff_gp + 0x1b0b8 + uVar3 * 0x468;
  if ((*param_3 == 0xff) && (iVar1 == 0xff)) {
    if (*(int *)(iVar2 + 0x45c) == 0) {
      *(undefined4 *)(iVar2 + 0x45c) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar2 + 0x45c) = 2;
    *(undefined4 *)(iVar2 + 0x460) = 0;
  }
  if (*param_3 == 0xff) {
    return false;
  }
  return *param_4 != 0xff;
}
