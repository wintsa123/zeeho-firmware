// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6d17e、FUN_ram_02e6d714、FUN_ram_02e6d8ba、FUN_ram_02e6d35a，使用字符串 " "，并访问全局量 DAT_ram_02eac7c8，根据条件分支处理。
// 名称：FUN_ram_02e6d1b0
// 地址：0x2e6d1b0
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e6d1b0(uint param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int unaff_gp;

  if (param_1 < 10) {
    iVar2 = *(int *)(unaff_gp + -0x23860 + param_1 * 4);
  }
  else {
    iVar2 = unaff_gp + -0x23bc4;
  }
  FUN_ram_02e6869e(unaff_gp + -0x23bc0,iVar2,param_1);
  uVar1 = itype;
  FUN_ram_02e6869e(unaff_gp + -0x23ba4,itype);
  FUN_ram_02e6d17e(param_1,uVar1 & 0xf);
  FUN_ram_02e6869e(unaff_gp + -0x23b8c);
  puVar4 = param_2 + 3;
  iVar2 = 0;
  do {
    if ((iVar2 % 7 == 0) && (FUN_ram_02e6869e(unaff_gp + -0x23b80,iVar2), iVar2 < 10)) {
      FUN_ram_02e6869e(&DAT_ram_02eac7c8);
    }
    uVar3 = *puVar4;
    puVar4 = puVar4 + 1;
    FUN_ram_02e6869e(unaff_gp + -0x23e7c,uVar3);
    if ((iVar2 % 7 == 6) || (iVar2 == 0x1b)) {
      FUN_ram_02e6869e("\n");
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 0x1c);
  FUN_ram_02e6869e(unaff_gp + -0x23b78,param_2[0x1f],param_2[0x20],param_2[0x21]);
  FUN_ram_02e6869e(unaff_gp + -0x23b58,param_2[0x22]);
  FUN_ram_02e6869e(unaff_gp + -0x23b4c,*param_2,param_2[1]);
  if (param_1 == 6) {
    FUN_ram_02e6d714();
    FUN_ram_02e6d8ba();
  }
  FUN_ram_02e6d35a(param_2);
  if ((param_1 != 8) && (param_1 != 6)) {
    FUN_ram_02e6d0c6(param_2,0x80);
  }
  return;
}
