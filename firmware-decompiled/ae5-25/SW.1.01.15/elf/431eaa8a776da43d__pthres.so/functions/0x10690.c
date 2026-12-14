// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、free，操作全局量 LAB_0001077e、LAB_000106a8，根据条件分支处理，包含循环遍历。
// 名称：FUN_00010690
// 地址：0x10690
// 组件：pthres.so
// 反编译器：Ghidra 12.2

int FUN_00010690(int param_1,int param_2,size_t param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  size_t sVar5;
  code *pcVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;

  uVar9 = param_4;
  if (*(void **)(param_1 + 0x18) == (void *)0x0) {
LAB_0001077e:
    pvVar1 = calloc(param_3,4);
    *(void **)(param_1 + 0x18) = pvVar1;
    if (pvVar1 != (void *)0x0) {
      *(size_t *)(param_1 + 0x24) = param_3;
      goto LAB_000106a8;
    }
LAB_00010794:
    iVar2 = -0xc;
  }
  else {
    if (*(int *)(param_1 + 0x24) < (int)param_3) {
      free(*(void **)(param_1 + 0x18));
      goto LAB_0001077e;
    }
LAB_000106a8:
    if (*(int *)(param_1 + 0x1c) == 0) {
      pvVar1 = calloc(param_3,4);
      *(void **)(param_1 + 0x1c) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00010794;
      *(size_t *)(param_1 + 0x24) = param_3;
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      pvVar1 = calloc(param_3,4);
      *(void **)(param_1 + 0x20) = pvVar1;
      if (pvVar1 == (void *)0x0) goto LAB_00010794;
      *(size_t *)(param_1 + 0x24) = param_3;
    }
    pcVar6 = *(code **)(*(int *)(*(int *)(param_1 + 4) + 0xc) + 4);
    if (pcVar6 == (code *)0x0) {
      iVar2 = -0x26;
    }
    else {
      iVar2 = (*pcVar6)(*(int *)(param_1 + 4),param_2,param_3,param_4,uVar9);
      if (0 < iVar2) {
        iVar7 = 0;
        do {
          if (0 < (int)param_3) {
            sVar5 = 0;
            puVar4 = *(undefined4 **)(param_2 + iVar7 * 4);
LAB_00010728:
            do {
              if (*(short *)((int)puVar4 + 0x46) == 1) {
                if (*(uint *)(param_1 + 0x10) <= (uint)puVar4[2]) {
                  if (*(uint *)(param_1 + 0x14) < (uint)puVar4[2]) {
                    *(undefined2 *)((int)puVar4 + 0x46) = 0;
                  }
                  else {
                    iVar8 = *(int *)(param_1 + 0x18);
                    iVar3 = *(int *)(param_1 + 0x1c);
                    *(undefined4 *)(*(int *)(param_1 + 0x20) + sVar5 * 4) = 1;
                    *(undefined4 *)(iVar8 + sVar5 * 4) = *puVar4;
                    *(undefined4 *)(iVar3 + sVar5 * 4) = puVar4[1];
                  }
                  sVar5 = sVar5 + 1;
                  puVar4 = puVar4 + 0x12;
                  if (param_3 == sVar5) break;
                  goto LAB_00010728;
                }
                if (*(int *)(*(int *)(param_1 + 0x20) + sVar5 * 4) == 0) {
                  *(undefined2 *)((int)puVar4 + 0x46) = 0;
                }
                else {
                  iVar3 = *(int *)(param_1 + 0x18);
                  *(undefined4 *)(*(int *)(param_1 + 0x20) + sVar5 * 4) = 0;
                  iVar8 = *(int *)(param_1 + 0x1c);
                  puVar4[2] = 0;
                  *puVar4 = *(undefined4 *)(iVar3 + sVar5 * 4);
                  puVar4[1] = *(undefined4 *)(iVar8 + sVar5 * 4);
                }
              }
              sVar5 = sVar5 + 1;
              puVar4 = puVar4 + 0x12;
            } while (param_3 != sVar5);
          }
          iVar7 = iVar7 + 1;
        } while (iVar2 != iVar7);
      }
    }
  }
  return iVar2;
}
