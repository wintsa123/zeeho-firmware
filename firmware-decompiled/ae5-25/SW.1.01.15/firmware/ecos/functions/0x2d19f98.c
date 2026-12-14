// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6c108、FUN_ram_02e6c11e、syscall、FUN_ram_02d1aee0，使用字符串 "[TASKPOOL] Cannot find handle for task name \…"，并访问全局量 LAB_ram_02d1a020，根据条件分支处理。
// 名称：FUN_ram_02d19f98
// 地址：0x2d19f98
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d19f98(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int unaff_gp;
  undefined4 unaff_lp;

  uVar3 = *(uint *)(unaff_gp + -0x1ac48);
  uVar5 = 0;
  do {
    if (uVar5 == uVar3) {
      uVar1 = 0;
LAB_ram_02d1a020:
      uVar5 = *(uint *)(unaff_gp + -0x1ac48);
      if (uVar3 == uVar5) {
        FUN_ram_02e6869e("[TASKPOOL] Cannot find handle for task name \'%s\'\n",param_1);
        FUN_ram_02e6869e("[TASKPOOL] \tCaller addr = 0x%08x\n",unaff_lp);
        return 0;
      }
      do {
        uVar3 = uVar3 + 1;
        if (uVar5 <= uVar3) {
          return uVar1;
        }
        uVar7 = *(undefined4 *)(unaff_gp + -0x210c4 + uVar3 * 0x14);
        uVar6 = FUN_ram_02e6c108(uVar7);
        iVar2 = FUN_ram_02e6c11e(param_1,uVar7,uVar6);
      } while (iVar2 != 0);
      FUN_ram_02e6869e("[TASKPOOL] ~~~~~~~~~~~ Duplicate task entryies ~~~~~~~~~~~~~~~\n");
      FUN_ram_02e6869e("[TASKPOOL] ~     Duplicate task names are not allowed.       ~\n");
      FUN_ram_02e6869e("[TASKPOOL] ~         Please check \'taskpool.c\'.              ~\n");
      FUN_ram_02e6869e("[TASKPOOL] ~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
      FUN_ram_02e6869e("[TASKPOOL] \tTask name   = %s\n",
                       *(undefined4 *)(unaff_gp + -0x210c4 + uVar3 * 0x14));
      FUN_ram_02e6869e("[TASKPOOL] \tCaller addr = 0x%08x\n",unaff_lp);
      FUN_ram_02e6869e("[TASKPOOL] \n");
      FUN_ram_02e6869e(&DAT_ram_02e78824);
      syscall(0x911);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
    uVar6 = *(undefined4 *)(unaff_gp + -0x210c4 + uVar5 * 0x14);
    uVar1 = FUN_ram_02e6c108(uVar6);
    iVar2 = FUN_ram_02e6c11e(param_1,uVar6,uVar1);
    if (iVar2 == 0) {
      puVar4 = (undefined4 *)(uVar5 * 0x14 + unaff_gp + -0x210c4);
      iVar2 = FUN_ram_02d1aee0(uVar6,puVar4[1],puVar4[2],puVar4[3],puVar4[4],0,
                               *(int *)(unaff_gp + -0x1ac4c) + uVar5 * 4);
      if (iVar2 != 0) {
        FUN_ram_02e6869e("[TASKPOOL] Error: failed to create task %s\n",*puVar4);
        return 0;
      }
      uVar1 = *(undefined4 *)(*(int *)(unaff_gp + -0x1ac4c) + uVar5 * 4);
      uVar3 = uVar5;
      goto LAB_ram_02d1a020;
    }
    uVar5 = uVar5 + 1;
  } while( true );
}
