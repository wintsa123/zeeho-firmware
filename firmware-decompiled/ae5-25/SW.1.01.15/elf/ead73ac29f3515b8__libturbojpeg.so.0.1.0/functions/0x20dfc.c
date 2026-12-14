// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 undefined1、FUN_0004e700、memset、VectorCopyLong、VectorAdd，操作全局量 LAB_00020fce，根据条件分支处理，包含循环遍历。
// 名称：FUN_00020dfc
// 地址：0x20dfc
// 组件：libturbojpeg.so.0.1.0
// 反编译器：Ghidra 12.2

void FUN_00020dfc(int param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  void *__s;
  undefined1 (*pauVar5) [16];
  undefined1 (*pauVar6) [16];
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar12;
  int *piVar11;
  size_t __n;
  uint uVar13;
  int iVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined1 *puVar17;
  undefined8 uVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int *local_48;
  int local_38;
  undefined4 *local_34;

  iVar8 = *(int *)(param_2 + 0x1c) * 8;
  uVar3 = FUN_0004e700(*(undefined4 *)(param_1 + 0xe8),*(undefined4 *)(param_2 + 8));
  iVar14 = *(int *)(param_2 + 0xc);
  iVar9 = *(int *)(param_1 + 0xec);
  iVar4 = FUN_0004e700(iVar9,iVar14);
  iVar10 = *(int *)(param_1 + 0x1c);
  __n = iVar8 * uVar3 - iVar10;
  iVar1 = (int)(iVar4 * uVar3) / 2;
  if ((0 < (int)__n) && (0 < iVar9)) {
    piVar11 = param_3;
    do {
      piVar12 = piVar11 + 1;
      __s = (void *)(*piVar11 + iVar10);
      memset(__s,(uint)*(byte *)((int)__s + -1),__n);
      piVar11 = piVar12;
    } while (param_3 + iVar9 != piVar12);
    iVar14 = *(int *)(param_2 + 0xc);
  }
  if ((0 < iVar14) && (iVar8 != 0)) {
    uVar13 = uVar3 & 0xfffffff0;
    local_34 = (undefined4 *)(param_4 + -4);
    local_38 = 0;
    local_48 = param_3;
    do {
      param_3 = param_3 + iVar4;
      iVar9 = 0;
      local_34 = local_34 + 1;
      puVar15 = (undefined1 *)*local_34;
      puVar16 = puVar15;
      do {
        if (iVar4 < 1) {
          iVar10 = iVar1;
        }
        else {
          iVar10 = 0;
          piVar11 = local_48;
          do {
            piVar12 = piVar11 + 1;
            pauVar5 = (undefined1 (*) [16])(*piVar11 + iVar9);
            if (0 < (int)uVar3) {
              if (uVar3 - 1 < 0xf) {
                uVar7 = 0;
              }
              else {
                auVar19 = (undefined1  [16])0x0;
                pauVar6 = pauVar5;
                do {
                  auVar20 = *pauVar6;
                  pauVar6 = pauVar6 + 1;
                  auVar21 = VectorCopyLong(auVar20._0_8_,1,1);
                  auVar20 = VectorCopyLong(auVar20._8_8_,1,1);
                  auVar19 = VectorAdd(auVar19,auVar21._0_8_,2,1);
                  auVar19 = VectorAdd(auVar19,auVar21._8_8_,2,1);
                  auVar19 = VectorAdd(auVar19,auVar20._0_8_,2,1);
                  auVar19 = VectorAdd(auVar19,auVar20._8_8_,2,1);
                } while (pauVar6 != (undefined1 (*) [16])(*pauVar5 + uVar13));
                uVar18 = VectorAdd(auVar19._0_8_,auVar19._8_8_,4);
                pauVar5 = (undefined1 (*) [16])(*pauVar5 + uVar13);
                uVar18 = VectorPairwiseAdd(uVar18,uVar18,4);
                iVar10 = iVar10 + (int)uVar18;
                if (uVar3 == uVar13) goto LAB_00020fce;
                uVar7 = uVar13;
              }
              iVar10 = iVar10 + (uint)(byte)(*pauVar5)[0];
              if ((((((int)(uVar7 + 1) < (int)uVar3) &&
                    (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[1], (int)(uVar7 + 2) < (int)uVar3)) &&
                   (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[2], (int)(uVar7 + 3) < (int)uVar3)) &&
                  ((((iVar10 = iVar10 + (uint)(byte)(*pauVar5)[3], (int)(uVar7 + 4) < (int)uVar3 &&
                     (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[4], (int)(uVar7 + 5) < (int)uVar3))
                    && ((iVar10 = iVar10 + (uint)(byte)(*pauVar5)[5], (int)(uVar7 + 6) < (int)uVar3
                        && ((iVar10 = iVar10 + (uint)(byte)(*pauVar5)[6],
                            (int)(uVar7 + 7) < (int)uVar3 &&
                            (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[7],
                            (int)(uVar7 + 8) < (int)uVar3)))))) &&
                   (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[8], (int)(uVar7 + 9) < (int)uVar3))))
                 && ((((iVar10 = iVar10 + (uint)(byte)(*pauVar5)[9], (int)(uVar7 + 10) < (int)uVar3
                       && (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[10],
                          (int)(uVar7 + 0xb) < (int)uVar3)) &&
                      (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[0xb],
                      (int)(uVar7 + 0xc) < (int)uVar3)) &&
                     ((iVar10 = iVar10 + (uint)(byte)(*pauVar5)[0xc],
                      (int)(uVar7 + 0xd) < (int)uVar3 &&
                      (iVar10 = iVar10 + (uint)(byte)(*pauVar5)[0xd],
                      (int)(uVar7 + 0xe) < (int)uVar3)))))) {
                iVar10 = iVar10 + (uint)(byte)(*pauVar5)[0xe];
              }
            }
LAB_00020fce:
            piVar11 = piVar12;
          } while (piVar12 != param_3);
          iVar10 = iVar1 + iVar10;
        }
        iVar9 = iVar9 + uVar3;
        uVar2 = FUN_0004e700(iVar10,iVar4 * uVar3);
        puVar17 = puVar16 + 1;
        *puVar16 = uVar2;
        puVar16 = puVar17;
      } while (puVar17 != puVar15 + iVar8);
      local_38 = local_38 + 1;
      local_48 = local_48 + iVar4;
    } while (local_38 < *(int *)(param_2 + 0xc));
  }
  return;
}
