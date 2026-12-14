// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02d4d2a2、FUN_ram_02e6869e、s、FUN_ram_02db529e、FUN_ram_02d4ecb4，使用字符串 "%s(%d):%s(): error! "，并访问全局量 LAB_ram_02d51d9c，根据条件分支处理。
// 名称：FUN_ram_02d51d38
// 地址：0x2d51d38
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d51d38(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_gp;
  char local_29;
  undefined1 local_28;
  undefined1 local_27;
  short local_26;
  undefined1 auStack_24 [4];

  iVar4 = **(int **)(unaff_gp + -0x25c8);
  iVar1 = FUN_ram_02d4d2a2();
  if (iVar1 < 0) {
    uVar3 = 0xe12;
LAB_ram_02d51d9c:
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",uVar3,"_DVD_PGC_LinkNextPG");
    return 0;
  }
  iVar1 = FUN_ram_02db529e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),auStack_24,&local_26
                           ,&local_29);
  iVar2 = FUN_ram_02d4ecb4(0);
  if (iVar2 < 0) {
    uVar3 = 0xe27;
    goto LAB_ram_02d51d9c;
  }
  if ((iVar1 == 0) &&
     ((iVar1 = *(int *)(unaff_gp + -0x25c8), *(short *)(iVar1 + 0x26) != local_26 ||
      (*(char *)(iVar1 + 0x28) != local_29)))) {
    FUN_ram_02d4c804(local_26,local_29,&local_28,&local_27);
    *(undefined1 *)(iVar1 + 4) = local_28;
    *(undefined1 *)(iVar1 + 5) = local_27;
    FUN_ram_02d4de86();
  }
  iVar1 = FUN_ram_02d4cfba(*(undefined1 *)(iVar4 + 0xa4));
  if ((iVar1 == 0) &&
     (*(char *)(*(undefined4 **)(unaff_gp + -0x25c8) + 1) ==
      *(char *)**(undefined4 **)(unaff_gp + -0x25c8))) {
    if (*(short *)(iVar4 + 0x9e) != 0) goto LAB_ram_02d51dfc;
    iVar1 = FUN_ram_02d51bd4();
    if (iVar1 == 1) {
      return 0;
    }
    if (**(char **)(unaff_gp + -0x25c4) != '\0') goto LAB_ram_02d51e1a;
  }
  FUN_ram_02d4f7b4();
  if ((*(char *)(*(int *)(unaff_gp + -0x25c8) + 4) != '\0') &&
     (*(char *)(*(int *)(unaff_gp + -0x25c8) + 5) != '\0')) {
    if (param_1 != 0) {
      FUN_ram_02d55604(param_1);
    }
    FUN_ram_02e6869e("[PGC] Link Next PG: Start Playback. PG[%d] Cell[%d].\n",
                     *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 4),
                     *(undefined1 *)(*(int *)(unaff_gp + -0x25c8) + 5));
    uVar3 = FUN_ram_02d4e55e();
    return uVar3;
  }
  if (*(short *)(iVar4 + 0x9e) == 0) {
    if (**(char **)(unaff_gp + -0x25c4) == '\0') {
      return 0;
    }
LAB_ram_02d51e1a:
    FUN_ram_02d4e4da(1,0);
    return 0;
  }
LAB_ram_02d51dfc:
  if (param_1 != 0) {
    FUN_ram_02d55604(param_1);
  }
  FUN_ram_02d51cca();
  return 0;
}
