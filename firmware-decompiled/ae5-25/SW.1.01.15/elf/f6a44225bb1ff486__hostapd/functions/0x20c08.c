// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001ef58、FUN_0001ef86、strcmp、FUN_00026b8a、FUN_000337a0，使用字符串 "Configuration changes include interface/BSS m…"，并访问全局量 LAB_00020c24，根据条件分支处理。
// 名称：FUN_00020c08
// 地址：0x20c08
// 组件：hostapd
// 反编译器：Ghidra 12.2

int FUN_00020c08(int *param_1)

{
  int *piVar1;
  int iVar2;
  char *__ptr;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar5 = *param_1;
  iVar6 = *(int *)param_1[10];
  if (param_1[2] == 0) {
    FUN_0001ef58();
    for (uVar3 = 0; uVar3 < (uint)param_1[9]; uVar3 = uVar3 + 1) {
      FUN_0001ef86(*(undefined4 *)(param_1[10] + uVar3 * 4));
    }
LAB_00020c24:
    iVar5 = 0;
  }
  else {
    if (((iVar5 != 0) && (*(code **)(iVar5 + 4) != (code *)0x0)) &&
       (piVar1 = (int *)(**(code **)(iVar5 + 4))(param_1[2]), piVar1 != (int *)0x0)) {
      FUN_0001ef58(param_1);
      piVar4 = *(int **)(iVar6 + 4);
      iVar8 = piVar1[2];
      if (iVar8 == piVar4[2]) {
        for (iVar7 = 0; iVar8 != iVar7; iVar7 = iVar7 + 1) {
          iVar2 = strcmp(*(char **)(*piVar1 + iVar7 * 4),*(char **)(*piVar4 + iVar7 * 4));
          if (iVar2 != 0) goto LAB_00020c8c;
        }
        param_1[3] = (int)piVar1;
        for (uVar3 = 0; uVar3 < (uint)param_1[9]; uVar3 = uVar3 + 1) {
          iVar5 = *(int *)(param_1[10] + uVar3 * 4);
          *(int **)(iVar5 + 4) = piVar1;
          *(undefined1 *)((int)piVar1 + 0x19) = *(undefined1 *)((int)piVar4 + 0x19);
          *(undefined1 *)((int)piVar1 + 0x21) = *(undefined1 *)((int)piVar4 + 0x21);
          piVar1[0x49] = piVar4[0x49];
          piVar1[0x48] = piVar4[0x48];
          piVar1[0x4e] = piVar4[0x4e];
          *(short *)(piVar1 + 0x47) = (short)piVar4[0x47];
          piVar1[0x4d] = piVar4[0x4d];
          *(char *)(piVar1 + 0x50) = (char)piVar4[0x50];
          *(undefined1 *)(*(int *)(iVar5 + 4) + 0x141) = *(undefined1 *)((int)piVar4 + 0x141);
          *(undefined1 *)(*(int *)(iVar5 + 4) + 0x142) = *(undefined1 *)((int)piVar4 + 0x142);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(*piVar1 + uVar3 * 4);
          FUN_0001ef86();
        }
        FUN_00026b8a(piVar4);
        goto LAB_00020c24;
      }
LAB_00020c8c:
      FUN_000337a0(2,
                   "Configuration changes include interface/BSS modification - force full disable+enable sequence"
                  );
      __ptr = strdup((char *)param_1[2]);
      if (__ptr == (char *)0x0) {
        FUN_00026b8a(piVar1);
      }
      else {
        FUN_00020a8c(iVar5,*(undefined4 *)(iVar6 + 8));
        piVar4 = (int *)FUN_0001f79a(iVar5,__ptr);
        free(__ptr);
        FUN_00026b8a(piVar1);
        if (piVar4 != (int *)0x0) {
          iVar8 = *(int *)(iVar5 + 0x18);
          iVar6 = *(int *)(iVar5 + 0x34);
          *piVar4 = iVar5;
          *(int **)(iVar6 + iVar8 * 4) = piVar4;
          *(int *)(iVar5 + 0x18) = iVar8 + 1;
          iVar5 = FUN_000202d8(piVar4);
          if (iVar5 < 0) {
            FUN_000337a0(5,"Failed to enable interface on config reload");
            return iVar5;
          }
          return iVar5;
        }
        FUN_000337a0(5,"Failed to initialize interface on config reload");
      }
    }
    iVar5 = -1;
  }
  return iVar5;
}
