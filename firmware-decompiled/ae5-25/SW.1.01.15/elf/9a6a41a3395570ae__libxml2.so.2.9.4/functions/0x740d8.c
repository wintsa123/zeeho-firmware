// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlXPathFreeObject、FUN_00073d9c，使用字符串 "adding location to set"，并访问全局量 LAB_000741a0，根据条件分支处理。
// 名称：FUN_000740d8
// 地址：0x740d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000740d8(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;

  iVar2 = *param_1;
  if (0 < iVar2) {
    iVar3 = 0;
    puVar5 = (undefined4 *)(param_1[2] + -4);
    do {
      puVar5 = puVar5 + 1;
      piVar4 = (int *)*puVar5;
      iVar3 = iVar3 + 1;
      if ((piVar4 == param_2) ||
         ((((param_2 != (int *)0x0 && piVar4 != (int *)0x0 && (*piVar4 == 6 && *param_2 == *piVar4))
           && (piVar4[7] == param_2[7])) &&
          (((piVar4[8] == param_2[8] && (piVar4[9] == param_2[9])) && (piVar4[10] == param_2[10]))))
         )) {
        xmlXPathFreeObject(param_2,iVar2,iVar3,param_4);
        return;
      }
    } while (iVar3 != iVar2);
  }
  if (param_1[1] == 0) {
    puVar5 = (undefined4 *)(*xmlMalloc)(0x28);
    param_1[2] = (int)puVar5;
    if (puVar5 == (undefined4 *)0x0) {
LAB_000741a0:
      FUN_00073d9c("adding location to set");
      return;
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    *puVar5 = 0;
    puVar5[1] = uVar1;
    puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5[4] = 0;
    puVar5[5] = uVar1;
    puVar5[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5[8] = 0;
    puVar5[9] = uVar1;
    iVar2 = param_1[2];
    iVar3 = *param_1;
    param_1[1] = 10;
  }
  else {
    if (param_1[1] != iVar2) {
      *param_1 = iVar2 + 1;
      *(int **)(param_1[2] + iVar2 * 4) = param_2;
      return;
    }
    param_1[1] = iVar2 << 1;
    iVar2 = (*xmlRealloc)(param_1[2],iVar2 << 3);
    if (iVar2 == 0) goto LAB_000741a0;
    iVar3 = *param_1;
    param_1[2] = iVar2;
  }
  *param_1 = iVar3 + 1;
  *(int **)(iVar2 + iVar3 * 4) = param_2;
  return;
}
