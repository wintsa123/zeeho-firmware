// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e46a6e、FUN_ram_02d10b6c、FUN_ram_02e664ae、FUN_ram_02e66522，操作全局量 LAB_ram_02e66268，根据条件分支处理，包含循环遍历。
// 名称：FUN_ram_02e66110
// 地址：0x2e66110
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4
FUN_ram_02e66110(int param_1,uint param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  undefined2 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  ushort *puVar6;
  int unaff_gp;

  if ((param_1 != 0) && (param_2 != 0xffff)) {
    for (puVar6 = *(ushort **)(param_1 + 0x34); puVar6 != (ushort *)0x0;
        puVar6 = *(ushort **)(puVar6 + 8)) {
      if (*puVar6 == param_2) {
        FUN_ram_02e6869e(unaff_gp + -0x241d4,unaff_gp + -0x240c4,param_2);
        return 0xffffffff;
      }
    }
    if ((*(int *)(param_1 + 4) == 0) ||
       (puVar1 = (undefined2 *)FUN_ram_02e46a6e(*(int *)(param_1 + 4),0x14),
       puVar1 == (undefined2 *)0x0)) {
      FUN_ram_02e6869e(unaff_gp + -0x24350,unaff_gp + -0x240c4,0x14);
    }
    else {
      FUN_ram_02d10b6c(puVar1,0,0x14);
      *(char *)(puVar1 + 1) = (char)param_3;
      *(undefined1 *)((int)puVar1 + 3) = 0xff;
      *(undefined1 *)(puVar1 + 2) = 0;
      *puVar1 = (short)param_2;
      iVar2 = *(int *)(param_1 + 4);
      if (param_3 < 5) {
        if ((iVar2 == 0) ||
           (puVar3 = (undefined1 *)FUN_ram_02e46a6e(iVar2,0x60), puVar3 == (undefined1 *)0x0)) {
          iVar2 = unaff_gp + -0x24310;
          uVar5 = 0x60;
        }
        else {
          FUN_ram_02d10b6c(puVar3,0,0x60);
          *(undefined4 *)(puVar3 + 0x54) = param_5;
          *(undefined4 *)(puVar3 + 0x58) = param_4;
          *puVar3 = (char)param_3;
          *(undefined1 **)(puVar1 + 4) = puVar3;
          *(code **)(puVar3 + 0x5c) = FUN_ram_02d8a2e6;
          if ((param_3 != 3) || (iVar2 = FUN_ram_02e664ae(0x10000,puVar3 + 0x44), iVar2 == 0)) {
LAB_ram_02e66268:
            iVar2 = *(int *)(param_1 + 0x34);
            if (iVar2 != 0) {
              *(undefined2 **)(iVar2 + 0xc) = puVar1;
              *(int *)(puVar1 + 8) = iVar2;
            }
            *(undefined2 **)(param_1 + 0x34) = puVar1;
            return 1;
          }
          iVar2 = unaff_gp + -0x242d4;
          uVar5 = 0x10000;
        }
      }
      else if ((iVar2 == 0) || (iVar2 = FUN_ram_02e46a6e(iVar2,0x20), iVar2 == 0)) {
        iVar2 = unaff_gp + -0x2428c;
        uVar5 = 0x20;
      }
      else {
        if ((*(int *)(param_1 + 4) != 0) &&
           (iVar4 = FUN_ram_02e46a6e(*(int *)(param_1 + 4),0x1000), iVar4 != 0)) {
          FUN_ram_02d10b6c(iVar2,0,0x20);
          FUN_ram_02d10b6c(iVar4,0,0x1000);
          *(code **)(iVar2 + 0x14) = FUN_ram_02e65984;
          *(undefined4 *)(iVar2 + 0x18) = param_5;
          *(undefined4 *)(iVar2 + 0x1c) = param_4;
          *(int *)(iVar2 + 0x10) = iVar4;
          *(int *)(puVar1 + 4) = iVar2;
          goto LAB_ram_02e66268;
        }
        iVar2 = unaff_gp + -0x24250;
        uVar5 = 0x1000;
      }
      FUN_ram_02e6869e(iVar2,unaff_gp + -0x240c4,uVar5);
      iVar2 = *(int *)(puVar1 + 4);
      if (*(byte *)(puVar1 + 1) < 5) {
        if ((*(byte *)(puVar1 + 1) == 3) && (iVar2 != 0)) {
          FUN_ram_02e6869e(unaff_gp + -0x24210,unaff_gp + -0x240c4,0x5c0);
          FUN_ram_02e66522(*(undefined4 *)(iVar2 + 0x44));
        }
      }
      else if (iVar2 != 0) {
        if ((*(int *)(iVar2 + 0x10) != 0) && (*(int *)(param_1 + 4) != 0)) {
          FUN_ram_02e46ab6();
        }
        *(undefined4 *)(iVar2 + 0x10) = 0;
      }
      if ((*(int *)(puVar1 + 4) != 0) && (*(int *)(param_1 + 4) != 0)) {
        FUN_ram_02e46ab6();
      }
      iVar2 = *(int *)(param_1 + 4);
      *(undefined4 *)(puVar1 + 4) = 0;
      if (iVar2 != 0) {
        FUN_ram_02e46ab6(iVar2,puVar1);
      }
    }
  }
  return 0;
}
