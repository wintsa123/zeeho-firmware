// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e182e2、FUN_ram_02e1b706、FUN_ram_02e1b78a，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_ram_02e1b7b0
// 地址：0x2e1b7b0
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e1b7b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_gp;
  undefined1 local_45;
  int local_44;
  int local_40;
  int local_3c [3];

  iVar3 = 0;
  iVar5 = *(int *)(unaff_gp + 0x1ff50);
  iVar4 = *(int *)(unaff_gp + 0x1ff54);
  *(undefined4 *)(unaff_gp + 0x1f8a0) = param_3;
  *(undefined4 *)(unaff_gp + 0x1f8a4) = param_4;
  local_44 = 0;
  FUN_ram_02e182e2(unaff_gp + 0x1f7f8,&local_44);
  iVar2 = iVar5;
  while( true ) {
    if (iVar4 - iVar2 < 0x801) {
      FUN_ram_02e182e2(unaff_gp + 0x1f7f8,&local_44);
      iVar2 = local_44 + iVar5;
    }
    local_40 = 0;
    local_3c[0] = 0;
    local_45 = 0;
    local_3c[1] = 0;
    local_3c[2] = 0;
    FUN_ram_02e1b706(iVar2,&local_40,&local_45,local_3c,local_3c + 1);
    if (iVar3 == 0) {
      puVar1 = *(undefined4 **)(unaff_gp + -0x1e1a8);
      iVar3 = *(int *)(unaff_gp + 0x1f848);
      *puVar1 = FUN_ram_02d8ace0;
      puVar1[1] = iVar3 + param_1;
      iVar3 = local_3c[0];
    }
    iVar3 = iVar3 + local_40 + -0x800;
    FUN_ram_02e1b78a(iVar2,local_40,0x800,0x800 - local_40);
    if (iVar3 < 1) break;
    iVar2 = iVar2 + 0x800;
  }
  return 0;
}
