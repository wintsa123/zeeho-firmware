// 功能：内部函数：中止执行流程或报告断言失败；调用 av_malloc、memcpy、av_free、av_log、abort，使用字符串 "Assertion %s failed at %s:%d "，并访问全局量 LAB_003d0394，根据条件分支处理。
// 名称：FUN_003d01d8
// 地址：0x3d01d8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_003d01d8(int param_1)

{
  void *__dest;
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  void *pvVar12;
  undefined4 auStack_428 [257];

  if (0 < (int)*(uint *)(param_1 + 0x16a0)) {
    iVar4 = 8 >> (*(uint *)(param_1 + 0x16a0) & 0xff);
    __dest = (void *)av_malloc(*(undefined4 *)(*(int *)(param_1 + 0x160c) + 0x20));
    if (__dest == (void *)0x0) {
      return 0xfffffff4;
    }
    piVar7 = *(int **)(param_1 + 0x160c);
    if (0 < piVar7[0x12]) {
      iVar10 = 0;
      do {
        memcpy(__dest,(void *)(iVar10 * piVar7[8] + *piVar7),piVar7[8]);
        if ((uint)(piVar7[8] << 3) < 0x7ffffff8) {
          uVar9 = piVar7[8] * 8 + 8;
          uVar6 = uVar9;
          pvVar12 = __dest;
          if (0xf < uVar9) {
            uVar6 = 0x10;
          }
        }
        else {
          uVar6 = 8;
          pvVar12 = (void *)0x0;
          uVar9 = 8;
        }
        if (0 < piVar7[0x11]) {
          iVar2 = 0;
          uVar1 = 0x20 - iVar4;
          iVar3 = 0;
          do {
            while( true ) {
              uVar11 = uVar6 >> 3;
              uVar8 = uVar6 & 7;
              uVar6 = uVar6 + iVar4;
              iVar3 = iVar3 + 1;
              if (uVar9 <= uVar6) {
                uVar6 = uVar9;
              }
              *(char *)(piVar7[8] * iVar10 + *piVar7 + iVar2 * 4 + 2) =
                   (char)(((*(uint *)((int)pvVar12 + uVar11) >> uVar8) << (uVar1 & 0xff)) >>
                         (uVar1 & 0xff));
              piVar7 = *(int **)(param_1 + 0x160c);
              if (1 << (*(uint *)(param_1 + 0x16a0) & 0xff) != iVar3) break;
              uVar6 = uVar6 + 0x18;
              iVar2 = iVar2 + 1;
              if (uVar9 <= uVar6) {
                uVar6 = uVar9;
              }
              if (piVar7[0x11] <= iVar2) goto LAB_003d0394;
              iVar3 = 0;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < piVar7[0x11]);
        }
LAB_003d0394:
        iVar10 = iVar10 + 1;
      } while (iVar10 < piVar7[0x12]);
    }
    av_free(__dest);
  }
  piVar7 = *(int **)(param_1 + 0x160c);
  iVar10 = piVar7[0x11];
  iVar4 = piVar7[0x12];
  if (iVar10 * iVar4 < 0x12d) {
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        if (0 < iVar10) {
          iVar4 = 0;
          do {
            while( true ) {
              iVar10 = *piVar7;
              iVar5 = piVar7[8] * iVar2 + iVar4 * 4;
              iVar3 = iVar10 + iVar5;
              if ((int)(uint)*(byte *)(iVar3 + 2) < (*(int **)(param_1 + 0x168c))[0x11]) break;
              *(undefined1 *)(iVar10 + iVar5) = 0;
              iVar4 = iVar4 + 1;
              *(undefined1 *)(iVar3 + 1) = 0;
              *(undefined1 *)(iVar3 + 2) = 0;
              *(undefined1 *)(iVar3 + 3) = 0;
              piVar7 = *(int **)(param_1 + 0x160c);
              iVar10 = piVar7[0x11];
              if (iVar10 <= iVar4) goto LAB_003d02be;
            }
            iVar4 = iVar4 + 1;
            *(undefined4 *)(iVar10 + iVar5) =
                 *(undefined4 *)(**(int **)(param_1 + 0x168c) + (uint)*(byte *)(iVar3 + 2) * 4);
            piVar7 = *(int **)(param_1 + 0x160c);
            iVar10 = piVar7[0x11];
          } while (iVar4 < iVar10);
LAB_003d02be:
          iVar4 = piVar7[0x12];
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
  }
  else {
    iVar2 = (*(undefined4 **)(param_1 + 0x168c))[0x11];
    if (0x400 < (uint)(iVar2 * 4)) {
      av_log(0,0,"Assertion %s failed at %s:%d\n","size <= 1024U","libavcodec/webp.c",0x42c);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    memcpy(auStack_428,(void *)**(undefined4 **)(param_1 + 0x168c),iVar2 * 4);
    memset(auStack_428 + iVar2,0,iVar2 * -4 + 0x400);
    if (0 < iVar4) {
      iVar2 = 0;
      do {
        if (0 < iVar10) {
          iVar4 = 0;
          do {
            iVar10 = iVar4 * 4;
            iVar4 = iVar4 + 1;
            iVar10 = piVar7[8] * iVar2 + iVar10;
            *(undefined4 *)(*piVar7 + iVar10) = auStack_428[*(byte *)(*piVar7 + iVar10 + 2)];
            piVar7 = *(int **)(param_1 + 0x160c);
            iVar10 = piVar7[0x11];
          } while (iVar4 < iVar10);
          iVar4 = piVar7[0x12];
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
    }
  }
  return 0;
}
