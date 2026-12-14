// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02da47a2，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02da7aa2
// 地址：0x2da7aa2
// 组件：eCos
// 反编译器：Ghidra 12.2

bool FUN_ram_02da7aa2(int param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int unaff_gp;

  bVar1 = *(byte *)(param_1 + 0x24);
  iVar2 = FUN_ram_02da47a2((uint)bVar1,0);
  *param_3 = iVar2;
  iVar3 = unaff_gp + 0x1b0b8 + (uint)bVar1 * 0x468;
  if (iVar2 == 0xff) {
    if (*(int *)(iVar3 + 0x45c) == 0) {
      *(undefined4 *)(iVar3 + 0x45c) = 1;
    }
  }
  else {
    *(undefined4 *)(iVar3 + 0x45c) = 2;
    *(undefined4 *)(iVar3 + 0x460) = 0;
  }
  return *param_3 != 0xff;
}
