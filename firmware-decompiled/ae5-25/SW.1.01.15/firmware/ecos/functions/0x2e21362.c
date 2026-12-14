// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、program、FUN_ram_02e46a6e、memory、FUN_ram_02d10b6c，使用字符串 "Error! %s failed due to NULL psi-monitor inst…"，并访问全局量 LAB_ram_02e2138a，根据条件分支处理。
// 名称：FUN_ram_02e21362
// 地址：0x2e21362
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e21362(int *param_1,ushort *param_2)

{
  ushort uVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  ushort *puVar7;
  int iVar8;

  if (param_1 == (int *)0x0) {
    pcVar2 = "Error! %s failed due to NULL psi-monitor instance!!!\n";
LAB_ram_02e2138a:
    FUN_ram_02e6869e(pcVar2,"PSM_CreatePmtMonitor");
    return 0;
  }
  if (param_2 == (ushort *)0x0) {
    return 0;
  }
  iVar8 = param_1[2];
  if (iVar8 == 0) {
    pcVar2 = "Error! %s failed due to NULL ts-demux instance!!!\n";
    goto LAB_ram_02e2138a;
  }
  for (puVar7 = (ushort *)param_1[8]; puVar7 != (ushort *)0x0; puVar7 = *(ushort **)(puVar7 + 8)) {
    pcVar2 = (char *)(uint)param_2[1];
    if ((pcVar2 == (char *)(uint)*puVar7) && (uVar5 = puVar7[2], uVar5 == *param_2)) {
      pcVar3 = "Warning! We already have the program(0x%x 0x%x) monitored!!!\n";
      goto LAB_ram_02e213e4;
    }
  }
  if ((*param_1 == 0) ||
     (puVar7 = (ushort *)FUN_ram_02e46a6e(*param_1,0x14), puVar7 == (ushort *)0x0)) {
    pcVar3 = "Error: %s allocate memory(%d) for PSI table failed!!!\n";
    pcVar2 = "PSM_CreatePmtMonitor";
    uVar5 = 0x14;
LAB_ram_02e213e4:
    FUN_ram_02e6869e(pcVar3,pcVar2,uVar5);
    return 0;
  }
  FUN_ram_02d10b6c(puVar7,0,0x14);
  uVar5 = param_2[1];
  *(undefined1 *)(puVar7 + 1) = 2;
  uVar1 = *param_2;
  iVar6 = param_1[8];
  *puVar7 = uVar5;
  puVar7[2] = uVar1;
  if (iVar6 != 0) {
    if (*(ushort *)(iVar6 + 4) < uVar1) {
      while (*(ushort *)(iVar6 + 4) < uVar1) {
        if (*(int *)(iVar6 + 0x10) == 0) {
          *(ushort **)(iVar6 + 0x10) = puVar7;
          *(int *)(puVar7 + 6) = iVar6;
          goto LAB_ram_02e21434;
        }
        iVar6 = *(int *)(iVar6 + 0x10);
      }
      iVar4 = *(int *)(iVar6 + 0xc);
      if (iVar4 != 0) {
        *(ushort **)(iVar4 + 0x10) = puVar7;
        *(int *)(puVar7 + 6) = iVar4;
      }
      *(int *)(puVar7 + 8) = iVar6;
      *(ushort **)(iVar6 + 0xc) = puVar7;
      goto LAB_ram_02e21434;
    }
    *(ushort **)(iVar6 + 0xc) = puVar7;
    *(int *)(puVar7 + 8) = iVar6;
  }
  param_1[8] = (int)puVar7;
LAB_ram_02e21434:
  iVar8 = FUN_ram_02e66110(iVar8,uVar5,5,param_1,FUN_ram_02e205b4);
  if (iVar8 == 0) {
    FUN_ram_02e6869e("%s create demux channel for pid(0x%x) failed!!!\n","PSM_CreatePmtMonitor",
                     *puVar7);
  }
  return 1;
}
