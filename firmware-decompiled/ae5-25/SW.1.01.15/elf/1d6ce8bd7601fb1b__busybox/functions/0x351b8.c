// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_0001b3e0、FUN_0009ee90、FUN_00090a7a、FUN_0009ca14，使用字符串 "^etvAu"，并访问全局量 DAT_000d91f4，根据条件分支处理。
// 名称：FUN_000351b8
// 地址：0x351b8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000351b8(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 auStack_30 [12];

  uVar1 = FUN_000911d4(param_2,"^etvAu");
  piVar6 = (int *)(param_2 + DAT_000d91f4 * 4);
  if (*(int *)(param_2 + DAT_000d91f4 * 4) == 0) {
    piVar6 = piVar6 + -1;
    *piVar6 = (int)&LAB_000a7d80_1;
  }
  if ((uVar1 & 7) != 0) {
    uVar7 = 0;
    do {
      iVar2 = FUN_0001b3e0(*piVar6);
      if (-1 < iVar2) {
        while( true ) {
          iVar3 = FUN_0009ee90(iVar2,&DAT_000d9228,0x400);
          if (iVar3 < 0) break;
          if (iVar3 == 0) goto LAB_0003523a;
          puVar4 = &DAT_000d9228;
          iVar8 = 0;
          do {
            puVar5 = (undefined4 *)((int)puVar4 + 1);
            iVar8 = iVar8 + 1;
            FUN_00090a7a(*(undefined1 *)puVar4,auStack_30,uVar1,puVar5,puVar5,puVar5);
            puVar4 = puVar5;
            FUN_0009ca14(auStack_30,&DAT_000d9120);
          } while (iVar8 < iVar3);
        }
      }
      uVar7 = 1;
LAB_0003523a:
      piVar6 = piVar6 + 1;
    } while (*piVar6 != 0);
    FUN_000242f0(uVar7);
  }
  FUN_00025854(piVar6);
  return;
}
