// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_000abeb0、xmlStrEqual、FUN_000ac2dc、xmlRelaxNGFree、FUN_000b4554，使用字符串 "grammar"，并访问全局量 LAB_000b3172，根据条件分支处理。
// 名称：FUN_000b30a0
// 地址：0xb30a0
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000b30a0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;

  puVar5 = (undefined4 *)0x0;
  if (param_1 != 0 && param_2 != 0) {
    puVar5 = (undefined4 *)(*xmlMalloc)(0x28);
    if (puVar5 == (undefined4 *)0x0) {
      FUN_000abeb0(param_1,0);
    }
    else {
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar5 = 0;
      puVar5[1] = uVar6;
      puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[4] = 0;
      puVar5[5] = uVar6;
      puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar5[8] = 0;
      puVar5[9] = uVar6;
      iVar2 = *(int *)(param_2 + 0x24);
      uVar6 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      if ((((iVar2 == 0) || (*(int *)(param_2 + 4) != 1)) ||
          (iVar2 = xmlStrEqual(*(undefined4 *)(param_2 + 8),"grammar"), iVar2 == 0)) ||
         (iVar2 = xmlStrEqual(*(undefined4 *)(*(int *)(param_2 + 0x24) + 8),
                              "http://relaxng.org/ns/structure/1.0"), iVar2 == 0)) {
        piVar1 = (int *)FUN_000ac2dc(param_1);
        puVar5[1] = piVar1;
        if (piVar1 == (int *)0x0) {
          xmlRelaxNGFree(puVar5);
          return (undefined4 *)0x0;
        }
        iVar2 = *(int *)(param_1 + 0x18);
        *piVar1 = iVar2;
        if (iVar2 == 0) {
          *(int **)(param_1 + 0x18) = piVar1;
          FUN_000b4554(param_1,param_2);
          iVar4 = puVar5[1];
        }
        else {
          iVar4 = *(int *)(iVar2 + 4);
          if (*(int *)(iVar2 + 4) == 0) {
            *(int **)(iVar2 + 4) = piVar1;
          }
          else {
            do {
              iVar3 = iVar4;
              iVar4 = *(int *)(iVar3 + 8);
            } while (iVar4 != 0);
            *(int **)(iVar3 + 8) = piVar1;
          }
          *(int **)(param_1 + 0x18) = piVar1;
          FUN_000b4554(param_1,param_2);
          iVar4 = puVar5[1];
          *(int *)(param_1 + 0x18) = iVar2;
        }
      }
      else {
        iVar4 = FUN_000b49c0(param_1,*(undefined4 *)(param_2 + 0xc));
        puVar5[1] = iVar4;
        if (iVar4 == 0) {
          xmlRelaxNGFree(puVar5);
          return (undefined4 *)0x0;
        }
      }
      iVar2 = *(int *)(iVar4 + 0xc);
      *(undefined4 *)(param_1 + 0x2c) = uVar6;
      if ((iVar2 != 0) && (FUN_000abfa4(param_1,iVar2,0), (*(uint *)(param_1 + 0x20) & 0x80) == 0))
      {
        FUN_000ad348(param_1,*(undefined4 *)(puVar5[1] + 0xc));
        iVar2 = puVar5[1];
        piVar1 = *(int **)(iVar2 + 0xc);
        while (piVar1 != (int *)0x0) {
          if ((*piVar1 != -1) || (piVar1[8] == 0)) goto LAB_000b3172;
          piVar1 = (int *)piVar1[6];
          *(int **)(iVar2 + 0xc) = piVar1;
        }
        piVar1 = (int *)0x0;
LAB_000b3172:
        FUN_000ae5d8(param_1,piVar1,0x10,0xffffffff);
        return puVar5;
      }
    }
  }
  return puVar5;
}
