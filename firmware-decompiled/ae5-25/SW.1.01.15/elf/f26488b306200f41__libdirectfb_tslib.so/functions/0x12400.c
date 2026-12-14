// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、memset、ts_read_mt、direct_thread_testcancel、FUN_000114cc，使用字符串 "tslib Input thread died "，并访问全局量 LAB_000124da，根据条件分支处理。
// 名称：FUN_00012400
// 地址：0x12400
// 组件：libdirectfb_tslib.so
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00012400(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *__src;
  int iVar9;
  undefined1 *puVar10;
  int local_420;
  int *local_3e8;
  undefined1 auStack_3e4 [4];
  int local_3e0 [10];
  undefined4 local_3b8;
  undefined4 local_3b0;
  int local_3ac;
  int local_39c;
  int local_398 [21];
  undefined1 auStack_344 [76];
  int local_2f8 [17];
  short asStack_2b2 [325];
  int iStack_28;

  local_3e8 = malloc(0x2d0);
  if (local_3e8 != (int *)0x0) {
    memset(local_2f8,0,0x2d0);
    while (iVar1 = ts_read_mt(param_2[2],&local_3e8,10,1), -1 < iVar1) {
      puVar10 = auStack_3e4;
      local_39c = 0;
      puVar4 = puVar10;
      do {
        *(undefined4 *)(puVar4 + 0x4c) = 0xffffffff;
        *(undefined4 *)(puVar4 + 0x50) = 0xffffffff;
        *(undefined4 *)(puVar4 + 0x54) = 0;
        *(undefined4 *)(puVar4 + 0x58) = 0xffffffff;
        puVar4 = puVar4 + 0x10;
      } while (puVar4 != auStack_344);
      direct_thread_testcancel(param_1);
      __src = local_3e8;
      iVar8 = dfb_config;
      if (iVar1 != 0) {
        local_420 = dfb_config;
        piVar5 = local_3e8;
        iVar1 = local_39c;
        piVar7 = local_2f8;
LAB_000124da:
        do {
          iVar6 = iVar1;
          if (*(short *)((int)piVar5 + 0x46) == 1) {
            if (*piVar5 == *piVar7) {
              iVar9 = piVar5[2];
              if (piVar5[1] != piVar7[1]) goto LAB_000124f0;
              iVar3 = piVar5[3];
              if ((iVar9 == piVar7[2]) && (iVar3 == piVar7[3])) {
                *(undefined2 *)((int)piVar7 + 0x46) = 0;
                piVar7 = piVar7 + 0x12;
                piVar5 = piVar5 + 0x12;
                if (piVar7 == &iStack_28) break;
                goto LAB_000124da;
              }
            }
            else {
              iVar9 = piVar5[2];
LAB_000124f0:
              iVar3 = piVar5[3];
            }
            if (*(char *)(iVar8 + 0x71) == '\0') {
              local_398[iVar1 * 4] = *piVar5;
              iVar2 = piVar5[1];
            }
            else {
              iVar6 = FUN_000114cc();
              local_398[iVar1 * 4] = iVar6;
              iVar2 = FUN_0001150c(piVar5[1]);
            }
            iVar6 = iVar1 + 1;
            local_398[iVar1 * 4 + 1] = iVar2;
            local_39c = iVar6;
            local_3e0[(iVar1 + 5) * 4] = iVar9;
            local_3e0[(iVar1 + 5) * 4 + 1] = iVar3;
          }
          piVar7 = piVar7 + 0x12;
          piVar5 = piVar5 + 0x12;
          iVar1 = iVar6;
        } while (piVar7 != &iStack_28);
        iVar6 = local_398[3];
        piVar5 = local_2f8;
        if (0 < iVar1) {
          iVar1 = __src[local_398[3] * 0x12 + 2];
          if (iVar1 == 0) {
            if (((local_2f8[local_398[3] * 0x12 + 2] == 0) &&
                (__src[local_398[3] * 0x12 + 3] == local_2f8[local_398[3] * 0x12 + 3])) &&
               (asStack_2b2[local_398[3] * 0x24] != 0)) goto LAB_0001259a;
LAB_000126be:
            local_3e0[0] = 4;
          }
          else {
            iVar9 = __src[local_398[3] * 0x12];
            if (((iVar9 == local_2f8[local_398[3] * 0x12]) &&
                (__src[local_398[3] * 0x12 + 3] == local_2f8[local_398[3] * 0x12 + 3])) &&
               (asStack_2b2[local_398[3] * 0x24] != 0)) {
              iVar8 = __src[local_398[3] * 0x12 + 1];
              if (iVar8 == local_2f8[local_398[3] * 0x12 + 1]) goto LAB_0001257a;
LAB_0001260a:
              local_3b0 = 1;
              local_3e0[0] = 5;
              local_3e0[2] = 2;
              if (*(char *)(local_420 + 0x71) != '\0') {
                iVar8 = FUN_0001150c(iVar8);
              }
              local_3ac = iVar8;
              dfb_input_dispatch(*param_2,puVar10);
              local_39c = 0;
              puVar4 = puVar10;
              do {
                *(undefined4 *)(puVar4 + 0x4c) = 0xffffffff;
                *(undefined4 *)(puVar4 + 0x50) = 0xffffffff;
                *(undefined4 *)(puVar4 + 0x54) = 0;
                *(undefined4 *)(puVar4 + 0x58) = 0xffffffff;
                puVar4 = puVar4 + 0x10;
              } while (puVar4 != auStack_344);
              iVar1 = __src[iVar6 * 0x12 + 2];
              if ((((iVar1 == 0) == (local_2f8[iVar6 * 0x12 + 2] == 0)) &&
                  (__src[iVar6 * 0x12 + 3] == local_2f8[iVar6 * 0x12 + 3])) &&
                 (asStack_2b2[iVar6 * 0x24] != 0)) goto LAB_0001259a;
            }
            else {
              local_3b0 = 0;
              local_3e0[0] = 5;
              local_3e0[2] = 2;
              if (*(char *)(iVar8 + 0x71) != '\0') {
                iVar9 = FUN_000114cc(iVar9);
              }
              local_3ac = iVar9;
              dfb_input_dispatch(*param_2,puVar10);
              local_39c = 0;
              puVar4 = puVar10;
              do {
                *(undefined4 *)(puVar4 + 0x4c) = 0xffffffff;
                *(undefined4 *)(puVar4 + 0x50) = 0xffffffff;
                *(undefined4 *)(puVar4 + 0x54) = 0;
                *(undefined4 *)(puVar4 + 0x58) = 0xffffffff;
                puVar4 = puVar4 + 0x10;
              } while (puVar4 != auStack_344);
              iVar8 = __src[iVar6 * 0x12 + 1];
              if (((iVar8 != local_2f8[iVar6 * 0x12 + 1]) ||
                  (__src[iVar6 * 0x12 + 3] != local_2f8[iVar6 * 0x12 + 3])) ||
                 (asStack_2b2[iVar6 * 0x24] == 0)) {
                local_420 = dfb_config;
                goto LAB_0001260a;
              }
              iVar1 = __src[iVar6 * 0x12 + 2];
LAB_0001257a:
              if ((iVar1 == 0) == (local_2f8[iVar6 * 0x12 + 2] == 0)) goto LAB_0001259a;
            }
            local_3e0[0] = 3;
            if (iVar1 == 0) goto LAB_000126be;
          }
          local_3e0[2] = 0;
          local_3b8 = 0;
          dfb_input_dispatch(*param_2,puVar10);
          local_39c = 0;
          do {
            *(undefined4 *)(puVar10 + 0x4c) = 0xffffffff;
            *(undefined4 *)(puVar10 + 0x50) = 0xffffffff;
            *(undefined4 *)(puVar10 + 0x54) = 0;
            *(undefined4 *)(puVar10 + 0x58) = 0xffffffff;
            puVar10 = puVar10 + 0x10;
          } while (puVar10 != auStack_344);
        }
LAB_0001259a:
        do {
          piVar7 = piVar5 + 0x12;
          memcpy(piVar5,__src,0x48);
          piVar5 = piVar7;
          __src = __src + 0x12;
        } while (piVar7 != &iStack_28);
      }
    }
    if (local_3e8 != (int *)0x0) {
      free(local_3e8);
    }
  }
  if (*direct_config << 0x1c < 0) {
    return 0;
  }
  direct_messages_error("tslib Input thread died\n");
  return 0;
}
