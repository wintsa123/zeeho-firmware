// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10b6c、FUN_ram_02da56f4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02dcf486
// 地址：0x2dcf486
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dcf486(int param_1,int param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 local_230 [64];
  undefined4 local_130 [64];

  bVar1 = *(byte *)(param_2 + 1);
  iVar4 = *(int *)(param_2 + 4);
  FUN_ram_02d10b6c(local_230,0,0x100);
  FUN_ram_02d10b6c(local_130,0,0x100);
  puVar5 = (undefined4 *)(param_2 + 0x2b0);
  for (uVar2 = 0; (uVar2 & 0xff) < (uint)bVar1; uVar2 = uVar2 + 1) {
    local_230[uVar2] = *puVar5;
    local_130[uVar2] = puVar5[0x14];
    puVar5 = puVar5 + 1;
  }
  if (iVar4 == 1) {
    iVar3 = iVar4;
  }
  else if (((iVar4 == 2) || (iVar4 == 3)) || (iVar3 = 5, iVar4 == 4)) {
    iVar3 = iVar4;
  }
  FUN_ram_02da56f4(local_230,local_130,iVar3,param_1 << 1 | 1,1);
  return;
}
