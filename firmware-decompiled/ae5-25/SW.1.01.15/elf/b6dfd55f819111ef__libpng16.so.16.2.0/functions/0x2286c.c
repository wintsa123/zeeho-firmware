// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000175de、FUN_000182d0、png_free、strlen、FUN_0001828c，使用字符串 "too many text chunks"，并访问全局量 LAB_000228a8，根据条件分支处理。
// 名称：FUN_0002286c
// 地址：0x2286c
// 组件：libpng16.so.16.2.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0002286c(int param_1,int param_2,int *param_3,int param_4)

{
  size_t __n;
  size_t __n_00;
  size_t __n_01;
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  size_t __n_02;
  uint uVar7;
  int iVar8;
  int local_34;

  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_4)) && (param_3 != (int *)0x0)) {
    iVar3 = *(int *)(param_2 + 0x80);
    if (*(int *)(param_2 + 0x84) - iVar3 < param_4) {
      uVar7 = 0x7fffffff;
      if (0x7fffffff - iVar3 < param_4) {
LAB_000228a8:
        pcVar2 = "too many text chunks";
LAB_000228ae:
        FUN_000175de(param_1,pcVar2,1);
        return 1;
      }
      if (param_4 + iVar3 < 0x7ffffff7) {
        uVar7 = param_4 + iVar3 + 8U & 0xfffffff8;
      }
      iVar3 = FUN_000182d0(param_1,*(undefined4 *)(param_2 + 0x88),iVar3,uVar7 - iVar3,0x1c);
      if (iVar3 == 0) goto LAB_000228a8;
      png_free(param_1,*(undefined4 *)(param_2 + 0x88));
      *(int *)(param_2 + 0x88) = iVar3;
      *(uint *)(param_2 + 0x84) = uVar7;
      *(uint *)(param_2 + 0xe8) = *(uint *)(param_2 + 0xe8) | 0x4000;
    }
    local_34 = 0;
    do {
      if ((char *)param_3[1] != (char *)0x0) {
        iVar3 = *param_3;
        if (iVar3 + 1U < 4) {
          __n = strlen((char *)param_3[1]);
          if (iVar3 < 1) {
            __n_01 = 0;
            __n_00 = 0;
          }
          else {
            __n_00 = 0;
            if ((char *)param_3[5] != (char *)0x0) {
              __n_00 = strlen((char *)param_3[5]);
            }
            __n_01 = 0;
            if ((char *)param_3[6] != (char *)0x0) {
              __n_01 = strlen((char *)param_3[6]);
            }
          }
          pcVar2 = (char *)param_3[2];
          iVar4 = *(int *)(param_2 + 0x80) * 0x1c;
          iVar5 = *(int *)(param_2 + 0x88);
          iVar8 = iVar5 + iVar4;
          if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
            if (iVar3 < 1) {
              uVar6 = 0xffffffff;
            }
            else {
              uVar6 = 1;
            }
            *(undefined4 *)(iVar5 + iVar4) = uVar6;
            __n_02 = 0;
          }
          else {
            __n_02 = strlen(pcVar2);
            *(int *)(iVar5 + iVar4) = iVar3;
          }
          pvVar1 = (void *)FUN_0001828c(param_1,__n + 4 + __n_00 + __n_01 + __n_02);
          *(void **)(iVar8 + 4) = pvVar1;
          if (pvVar1 == (void *)0x0) {
            pcVar2 = "text chunk: out of memory";
            goto LAB_000228ae;
          }
          memcpy(pvVar1,(void *)param_3[1],__n);
          iVar3 = *param_3;
          *(undefined1 *)((int)pvVar1 + __n) = 0;
          pvVar1 = (void *)((int)pvVar1 + __n + 1);
          if (iVar3 < 1) {
            *(undefined4 *)(iVar8 + 0x14) = 0;
            *(undefined4 *)(iVar8 + 0x18) = 0;
            *(void **)(iVar8 + 8) = pvVar1;
          }
          else {
            *(void **)(iVar8 + 0x14) = pvVar1;
            memcpy(pvVar1,(void *)param_3[5],__n_00);
            *(undefined1 *)((int)pvVar1 + __n_00) = 0;
            pvVar1 = (void *)(*(int *)(iVar8 + 0x14) + __n_00 + 1);
            *(void **)(iVar8 + 0x18) = pvVar1;
            memcpy(pvVar1,(void *)param_3[6],__n_01);
            *(undefined1 *)(*(int *)(iVar8 + 0x18) + __n_01) = 0;
            *(size_t *)(iVar8 + 8) = __n_01 + 1 + *(int *)(iVar8 + 0x18);
          }
          if (__n_02 != 0) {
            memcpy(*(void **)(iVar8 + 8),(void *)param_3[2],__n_02);
          }
          *(undefined1 *)(*(int *)(iVar8 + 8) + __n_02) = 0;
          if (*(int *)(iVar5 + iVar4) < 1) {
            *(size_t *)(iVar8 + 0xc) = __n_02;
            *(undefined4 *)(iVar8 + 0x10) = 0;
          }
          else {
            *(undefined4 *)(iVar8 + 0xc) = 0;
            *(size_t *)(iVar8 + 0x10) = __n_02;
          }
          *(int *)(param_2 + 0x80) = *(int *)(param_2 + 0x80) + 1;
        }
        else {
          FUN_000175de(param_1,"text compression mode is out of range",1);
        }
      }
      param_3 = param_3 + 7;
      local_34 = local_34 + 1;
    } while (param_4 != local_34);
  }
  return 0;
}
