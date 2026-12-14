// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_0009a2ee、FUN_0009a412、FUN_000a638c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0009a440
// 地址：0x9a440
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_0009a440(int param_1,int param_2)

{
  void *__s;
  undefined4 *puVar2;
  undefined4 *puVar1;
  int extraout_r1;
  int extraout_r1_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;

  if ((param_1 != 0) && (7 < param_2)) {
    iVar6 = *(int *)(param_1 + 8);
    puVar10 = *(undefined4 **)(param_1 + 4);
    if (puVar10 != (undefined4 *)0x0) {
      __s = (void *)(*xmlMalloc)(param_2 * 0x14);
      *(void **)(param_1 + 4) = __s;
      if (__s != (void *)0x0) {
        memset(__s,0,param_2 * 0x14);
        *(int *)(param_1 + 8) = param_2;
        uVar9 = 0;
        puVar13 = puVar10;
        for (iVar11 = 0; iVar11 < iVar6; iVar11 = iVar11 + 1) {
          if (puVar13[3] != 0) {
            iVar12 = *(int *)(param_1 + 8);
            if (iVar6 == 0x80) {
              if (iVar12 == 0x80) {
                uVar8 = FUN_0009a2ee();
              }
              else {
                uVar8 = FUN_0009a412(puVar13[1],puVar13[2]);
              }
            }
            else {
              uVar8 = puVar13[4];
            }
            FUN_000a638c(uVar8,iVar12);
            iVar12 = extraout_r1 * 0x14;
            puVar7 = (undefined4 *)(*(int *)(param_1 + 4) + iVar12);
            if (puVar7[3] == 0) {
              puVar1 = puVar13;
              do {
                puVar4 = puVar1 + 1;
                *puVar7 = *puVar1;
                puVar1 = puVar4;
                puVar7 = puVar7 + 1;
              } while (puVar4 != puVar13 + 5);
              iVar3 = *(int *)(param_1 + 4);
              *(undefined4 *)(iVar3 + iVar12) = 0;
              *(undefined4 *)(iVar3 + iVar12 + 0x10) = uVar8;
            }
            else {
              puVar7 = (undefined4 *)(*xmlMalloc)(0x14);
              if (puVar7 == (undefined4 *)0x0) {
                uVar9 = 0xffffffff;
              }
              else {
                puVar7[1] = puVar13[1];
                uVar5 = puVar13[2];
                puVar7[4] = uVar8;
                puVar7[2] = uVar5;
                iVar3 = *(int *)(param_1 + 4);
                uVar8 = *(undefined4 *)(iVar3 + iVar12);
                puVar7[3] = 1;
                *puVar7 = uVar8;
                *(undefined4 **)(iVar3 + iVar12) = puVar7;
              }
            }
          }
          puVar13 = puVar13 + 5;
        }
        for (iVar11 = 0; iVar11 < iVar6; iVar11 = iVar11 + 1) {
          puVar13 = (undefined4 *)puVar10[iVar11 * 5];
          while (puVar13 != (undefined4 *)0x0) {
            puVar7 = (undefined4 *)*puVar13;
            iVar12 = *(int *)(param_1 + 8);
            if (iVar6 == 0x80) {
              if (iVar12 == 0x80) {
                uVar8 = FUN_0009a2ee();
              }
              else {
                uVar8 = FUN_0009a412(puVar13[1],puVar13[2]);
              }
            }
            else {
              uVar8 = puVar13[4];
            }
            FUN_000a638c(uVar8,iVar12);
            iVar12 = *(int *)(param_1 + 4);
            iVar3 = extraout_r1_00 * 0x14;
            if (((undefined4 *)(iVar12 + iVar3))[3] == 0) {
              puVar1 = puVar13;
              puVar4 = (undefined4 *)(iVar12 + iVar3);
              do {
                puVar2 = puVar1 + 1;
                *puVar4 = *puVar1;
                puVar1 = puVar2;
                puVar4 = puVar4 + 1;
              } while (puVar2 != puVar13 + 5);
              iVar12 = *(int *)(param_1 + 4) + iVar3;
              *(undefined4 *)(*(int *)(param_1 + 4) + iVar3) = 0;
              *(undefined4 *)(iVar12 + 0xc) = 1;
              *(undefined4 *)(iVar12 + 0x10) = uVar8;
              (*xmlFree)(puVar13);
            }
            else {
              uVar5 = *(undefined4 *)(iVar12 + iVar3);
              puVar13[4] = uVar8;
              *puVar13 = uVar5;
              *(undefined4 **)(iVar12 + iVar3) = puVar13;
            }
            puVar13 = puVar7;
          }
        }
        (*xmlFree)(puVar10);
        return uVar9;
      }
      *(undefined4 **)(param_1 + 4) = puVar10;
    }
  }
  return 0xffffffff;
}
