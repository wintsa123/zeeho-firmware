// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d10d20、FUN_ram_02e1b78a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e1c2be
// 地址：0x2e1c2be
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e1c2be(uint param_1,int param_2,undefined1 *param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  int unaff_gp;

  iVar1 = FUN_ram_02d10d20((int)((ulonglong)param_1 * 90000),
                           (int)((ulonglong)param_1 * 90000 >> 0x20) + param_2 * 90000,1000000000,0)
  ;
  uVar4 = 0;
  for (puVar3 = param_3; 0 < (int)(param_3 + (param_4 - (int)puVar3)); puVar3 = puVar3 + 0x800) {
    if (uVar4 == 0) {
      puVar2 = *(undefined4 **)(unaff_gp + -0x1e1a8);
      puVar2[1] = *(int *)(unaff_gp + 0x1f848) + iVar1;
      *puVar2 = FUN_ram_02d8ace0;
      uVar4 = (uint)CONCAT11(*puVar3,puVar3[1]);
    }
    uVar4 = uVar4 - 0x800;
    FUN_ram_02e1b78a(puVar3,0,0x800,0x800);
  }
  return;
}
