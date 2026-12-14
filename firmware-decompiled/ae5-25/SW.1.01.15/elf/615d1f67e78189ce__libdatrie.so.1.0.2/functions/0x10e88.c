// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00010e08、malloc、FUN_00010e04、realloc、FUN_00010e18，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00010e88
// 地址：0x10e88
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

int FUN_00010e88(undefined4 param_1,int param_2,code *param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  char cVar3;
  int iVar4;
  short *__ptr;
  void *__ptr_00;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  int iVar9;
  byte *pbVar10;
  size_t __size;

  iVar4 = FUN_00010e08();
  if (iVar4 < 0) {
    __ptr_00 = malloc(0x14);
    __size = 0x14;
    iVar4 = 0;
    iVar9 = param_2;
    while( true ) {
      iVar5 = FUN_00010e04(param_1);
      if (iVar9 == iVar5) break;
      if ((int)__size <= iVar4 + 1) {
        __size = __size + 0x14;
        __ptr_00 = realloc(__ptr_00,__size);
      }
      iVar5 = FUN_00010e18(param_1,iVar9);
      cVar3 = FUN_00010e08(param_1);
      *(char *)((int)__ptr_00 + iVar4) = (char)iVar9 - cVar3;
      iVar4 = iVar4 + 1;
      iVar9 = iVar5;
    }
    puVar8 = (undefined1 *)((int)__ptr_00 + iVar4);
    *(undefined1 *)((int)__ptr_00 + iVar4) = 0;
    if (1 < iVar4) {
      puVar6 = (undefined1 *)((int)__ptr_00 + -1);
      do {
        puVar1 = puVar6 + 1;
        uVar2 = *puVar1;
        puVar8 = puVar8 + -1;
        puVar7 = puVar6 + (2 - (int)__ptr_00);
        *puVar1 = *puVar8;
        *puVar8 = uVar2;
        puVar6 = puVar1;
      } while ((int)puVar7 < (int)__ptr_00 + iVar4 + (-2 - (int)puVar1));
    }
    iVar4 = (*param_3)(__ptr_00,param_2,param_4);
    free(__ptr_00);
    return iVar4;
  }
  __ptr = (short *)FUN_00010e2c(param_1,param_2);
  iVar9 = 1;
  pbVar10 = (byte *)((int)__ptr + 1);
  do {
    if ((int)*__ptr <= (int)(pbVar10 + ~(uint)__ptr)) break;
    pbVar10 = pbVar10 + 1;
    iVar9 = FUN_00010e88(param_1,(uint)*pbVar10 + iVar4,param_3,param_4);
  } while (iVar9 != 0);
  free(__ptr);
  return iVar9;
}
