// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00079a40、FUN_00078190、memset，使用字符串 "inconsistent depth encountered"，并访问全局量 LAB_00079d04，根据条件分支处理。
// 名称：FUN_00079cec
// 地址：0x79cec
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_00079cec(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;

  iVar3 = *(int *)(param_1 + 0x5c);
  iVar6 = *(int *)(param_1 + 100);
  if (iVar6 < iVar3) {
    pcVar4 = "inconsistent depth encountered";
LAB_00079d04:
    FUN_00079a40(param_1,"xmlSchemaGetFreshElemInfo",pcVar4);
    return (undefined4 *)0x0;
  }
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 == 0) {
    puVar2 = (undefined4 *)(*xmlMalloc)(0x28);
    *(undefined4 **)(param_1 + 0x60) = puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      *puVar2 = 0;
      puVar2[1] = uVar1;
      puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[4] = 0;
      puVar2[5] = uVar1;
      puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar2[8] = 0;
      puVar2[9] = uVar1;
      *(undefined4 *)(param_1 + 100) = 10;
      goto LAB_00079d42;
    }
    pcVar4 = "allocating the element info array";
    puVar2 = (undefined4 *)0x0;
LAB_00079d24:
    FUN_00078190(param_1,pcVar4);
  }
  else {
    if (iVar3 == iVar6) {
      *(int *)(param_1 + 100) = iVar6 << 1;
      iVar3 = (*xmlRealloc)(iVar5,iVar6 << 3,xmlRealloc,iVar5,param_4);
      *(int *)(param_1 + 0x60) = iVar3;
      if (iVar3 == 0) {
        pcVar4 = "re-allocating the element info array";
        puVar2 = (undefined4 *)0x0;
        goto LAB_00079d24;
      }
      iVar5 = *(int *)(param_1 + 100);
      for (; iVar6 < iVar5; iVar6 = iVar6 + 1) {
        *(undefined4 *)(iVar3 + iVar6 * 4) = 0;
      }
LAB_00079d42:
      puVar2 = (undefined4 *)(*xmlMalloc)(0x54);
      if (puVar2 == (undefined4 *)0x0) {
        pcVar4 = "allocating an element info";
        goto LAB_00079d24;
      }
      *(undefined4 **)(*(int *)(param_1 + 0x60) + *(int *)(param_1 + 0x5c) * 4) = puVar2;
    }
    else {
      puVar2 = *(undefined4 **)(iVar5 + iVar3 * 4);
      if (puVar2 == (undefined4 *)0x0) goto LAB_00079d42;
      if (puVar2[3] != 0) {
        pcVar4 = "elem info has not been cleared";
        goto LAB_00079d04;
      }
    }
    memset(puVar2 + 1,0,0x50);
    *puVar2 = 1;
    puVar2[0xc] = *(undefined4 *)(param_1 + 0x5c);
  }
  return puVar2;
}
