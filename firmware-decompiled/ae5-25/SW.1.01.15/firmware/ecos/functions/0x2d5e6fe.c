// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d54f76、FUN_ram_02d576d6、FUN_ram_02d5e63a，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d5e73a，根据条件分支处理。
// 名称：FUN_ram_02d5e6fe
// 地址：0x2d5e6fe
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5e6fe(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  int unaff_gp;
  uint local_28 [2];

  iVar3 = *(int *)(unaff_gp + -0x25b4);
  if (iVar3 == 0) {
    uVar4 = 0x13f4;
LAB_ram_02d5e73a:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"DVD_GCU_SetValue_InChgPML");
    return 0xfffffffd;
  }
  if (*(int *)(iVar3 + 0x38) == 0) {
    uVar4 = 0x13fa;
    goto LAB_ram_02d5e73a;
  }
  if (*(char *)(iVar3 + 0x2f) == '\0') {
    return 1;
  }
  if (*(char *)(iVar3 + 0x2f) == '\x02') {
    iVar3 = FUN_ram_02d54f76(param_1 != 0);
    uVar4 = 0;
    if (iVar3 != 0) {
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",0x140c,"DVD_GCU_SetValue_InChgPML");
      FUN_ram_02d576d6(0);
      uVar4 = 5;
    }
    goto LAB_ram_02d5e85a;
  }
  if (param_1 == 0) {
    FUN_ram_02e6869e("[GCU]: no need SetParentalLevel,do nothing\n");
    uVar4 = 0;
    goto LAB_ram_02d5e85a;
  }
  FUN_ram_02d5e63a(0xf);
  puVar5 = *(uint **)(unaff_gp + -0x25bc);
  uVar6 = *puVar5;
  *puVar5 = 0x10;
  uVar2 = puVar5[1];
  uVar1 = *(undefined1 *)((int)puVar5 + 5);
  FUN_ram_02e6869e(" DVD_GCU_OnParentalCTRLResume ! [%d]....................\n",uVar6);
  if (uVar6 == 0) {
    iVar3 = FUN_ram_02d574ae();
    if (iVar3 == 0) {
      iVar3 = FUN_ram_02d54d0e(0,0);
      if (iVar3 != 0) {
        uVar4 = 0x1ef7;
        goto LAB_ram_02d5e800;
      }
    }
    else {
      iVar3 = FUN_ram_02d5b234(0,0);
      if (iVar3 != 0) {
        uVar4 = 0x1ef0;
LAB_ram_02d5e800:
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","gcu/gcu_core.c",uVar4,"_DVD_GCU_OnPTLCTRLResume");
      }
    }
  }
  else {
    FUN_ram_02d580c4(uVar1,(char)uVar2);
    FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10),0xffffffff);
    local_28[1] = 0;
    local_28[0] = uVar6 | 0x40000;
    FUN_ram_02d1a954(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0xc),local_28,8);
    FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25b4) + 0x10));
  }
  uVar4 = 0;
LAB_ram_02d5e85a:
  *(undefined1 *)(*(int *)(unaff_gp + -0x25b4) + 0x2f) = 0;
  return uVar4;
}
