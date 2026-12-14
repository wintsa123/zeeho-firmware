// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008603c、FUN_0005551c、FUN_0004e6e8、FUN_000955e8，操作全局量 DAT_000d9a5c、DAT_000d9b54，根据条件分支处理，包含循环遍历。
// 名称：FUN_0004ea14
// 地址：0x4ea14
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004ea14(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar7;
  undefined4 *puVar6;
  undefined4 *puVar8;
  char *pcVar9;
  int *piVar10;
  int iVar11;
  int iVar12;

  *(int *)(DAT_000d9a5c + 0x28) = *(int *)(DAT_000d9a5c + 0x28) + 1;
  piVar10 = (int *)DAT_000d9b54[1];
  DAT_000d9b54 = (undefined4 *)*DAT_000d9b54;
  FUN_0008603c();
  do {
    if (piVar10 == (int *)0x0) {
      FUN_0005551c();
      return;
    }
    iVar12 = *piVar10;
    iVar11 = piVar10[1];
    if (param_1 == 0) {
      if (iVar11 == 0) {
        puVar5 = (undefined4 *)piVar10[3];
        puVar6 = puVar5;
        puVar2 = (undefined4 *)(DAT_000d9a5c + 0x3d);
        do {
          puVar8 = puVar2;
          puVar7 = puVar6;
          puVar6 = puVar7 + 1;
          *puVar8 = *puVar7;
          puVar2 = puVar8 + 1;
        } while (puVar6 != puVar5 + 3);
        *(undefined2 *)(puVar8 + 1) = *(undefined2 *)puVar6;
        *(undefined1 *)((int)puVar8 + 6) = *(undefined1 *)((int)puVar7 + 6);
        FUN_0008603c(piVar10[3]);
        FUN_0004e6e8();
      }
      else {
        if (piVar10[2] == 0x20) {
          *(uint *)(iVar11 + 4) = *(uint *)(iVar11 + 4) & 0xfffffff9;
          goto LAB_0004ea76;
        }
        if (*(code **)(iVar11 + 0xc) != (code *)0x0) {
          pcVar9 = (char *)piVar10[3];
          do {
            cVar1 = *pcVar9;
            pcVar3 = pcVar9;
            if (cVar1 == '\0') break;
            pcVar3 = pcVar9 + 1;
            pcVar9 = pcVar9 + 1;
          } while (cVar1 != '=');
          (**(code **)(iVar11 + 0xc))(pcVar3);
        }
        if ((*(uint *)(iVar11 + 4) & 0x18) == 0) {
          FUN_0008603c(*(undefined4 *)(iVar11 + 8));
        }
        *(int *)(iVar11 + 4) = piVar10[2];
        *(int *)(iVar11 + 8) = piVar10[3];
      }
    }
    else {
      if (piVar10[2] == 0x20) {
LAB_0004ea5a:
        uVar4 = 4;
      }
      else {
        if (*(int *)(iVar11 + 8) != piVar10[3]) {
          if ((piVar10[2] & 0x18U) == 0) {
            FUN_0008603c();
          }
          goto LAB_0004ea5a;
        }
        uVar4 = 0xc;
      }
      uVar4 = (*(uint *)(iVar11 + 4) ^ piVar10[2]) & uVar4 ^ *(uint *)(iVar11 + 4);
      *(uint *)(iVar11 + 4) = uVar4;
      if ((uVar4 & 0x27) == 0x20) {
LAB_0004ea76:
        FUN_000955e8(*(undefined4 *)(iVar11 + 8));
      }
    }
    FUN_0008603c(piVar10);
    piVar10 = (int *)iVar12;
  } while( true );
}
