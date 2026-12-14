// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e389f0、FUN_ram_02e38a4a、FUN_ram_02e38790，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_ram_02e39716
// 地址：0x2e39716
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e39716(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int unaff_gp;
  int local_28 [2];

  local_28[0] = 0;
  local_28[1] = 0;
  if (param_1 == (int *)0x0) {
    return 1;
  }
  iVar2 = *param_1;
  FUN_ram_02e389f0(iVar2);
  uVar1 = param_1[0x27];
  param_1[0x27] = uVar1 | 0x10;
  if ((*(int **)(unaff_gp + 0x818 + iVar2 * 0x14) == param_1) &&
     (*(uint *)(*(int *)(unaff_gp + 0x854) + iVar2 * 0x80 + 8) !=
      (*(uint *)(unaff_gp + 0x814) & 0x3fffffff))) {
    param_1[0x27] = uVar1 | 0x50;
  }
  FUN_ram_02e38a4a(iVar2);
  iVar2 = *param_2;
  iVar3 = param_2[1];
  iVar4 = param_2[2];
  iVar5 = param_2[3];
  iVar6 = param_2[4];
  iVar7 = param_2[5];
  param_1[0x20] = iVar2;
  param_1[0x21] = iVar3;
  param_1[0x22] = iVar4;
  param_1[0x23] = iVar5;
  param_1[0x24] = iVar6;
  param_1[0x25] = iVar7;
  iVar2 = FUN_ram_02e38790(param_1[0x10],iVar2,param_1[0x21],param_1[0x11],local_28,local_28 + 1);
  if (iVar2 == 0) {
    param_1[0x16] = local_28[0];
    return 0;
  }
  param_1[0x16] = 0;
  return 0;
}
