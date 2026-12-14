// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d16bb0、FUN_ram_02e6869e、FUN_ram_02e68ac0、FUN_ram_02e6be08、FUN_ram_02d1aee0，使用字符串 "testlen is 0x%x "，并访问全局量 LAB_ram_02d1c994，根据条件分支处理。
// 名称：FUN_ram_02d1c8c4
// 地址：0x2d1c8c4
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d1c8c4(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int unaff_gp;
  undefined4 local_48;
  int local_44 [9];

  local_48 = 0;
  local_44[0] = 0;
  iVar1 = FUN_ram_02d16bb0(param_1 + 2,&local_48);
  if ((iVar1 == 0) || (pcVar2 = (char *)FUN_ram_02d16bb0(iVar1,local_44), pcVar2 == (char *)0x0)) {
    return 0xffffffff;
  }
  if (8 < local_44[0]) {
    local_44[0] = 8;
  }
  if (*pcVar2 == 'l') {
    FUN_ram_02d16bb0(pcVar2 + 2,unaff_gp + -0x6be0);
    FUN_ram_02e6869e("testlen is 0x%x\n",*(undefined4 *)(unaff_gp + -0x6be0));
  }
  if (*pcVar2 == 't') {
    *(undefined4 *)(unaff_gp + -0x6bec) = 1;
    FUN_ram_02d16bb0(pcVar2 + 2,unaff_gp + -0x6be8);
  }
  FUN_ram_02e68ac0();
  FUN_ram_02e6be08();
  iVar1 = local_44[0];
  piVar5 = local_44 + local_44[0];
  iVar6 = 0;
  do {
    if (iVar6 == iVar1) {
      return 0;
    }
    if (param_2 == 0) {
      iVar3 = FUN_ram_02d1aee0("rpc_test",FUN_ram_02d1ce3e,local_48,10,0x1000,1,piVar5);
      if (iVar3 != 0) {
        uVar4 = 0x3b6;
LAB_ram_02d1c994:
        FUN_ram_02e6869e("[ipc]:error %s %d err\n","ipc_test_burnin",uVar4);
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_ram_02d1aee0("rpc_test",FUN_ram_02d1cd30,local_48,10,0x1000,1,piVar5);
      if (iVar3 != 0) {
        uVar4 = 0x3bb;
        goto LAB_ram_02d1c994;
      }
    }
    iVar6 = iVar6 + 1;
    piVar5 = piVar5 + -1;
  } while( true );
}
