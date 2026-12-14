// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "alloc ns map item"，并访问全局量 LAB_00047126，根据条件分支处理。
// 名称：FUN_000470ac
// 地址：0x470ac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
FUN_000470ac(int *param_1,int *param_2,int *param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;

  puVar5 = (undefined4 *)*param_1;
  if (puVar5 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x18);
    *param_1 = (int)puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      pcVar6 = "alloc ns map item";
LAB_00047126:
      __xmlSimpleError(2,2,0,0,pcVar6);
      return 0xffffffff;
    }
    *param_2 = 3;
    iVar2 = 4;
    iVar4 = 1;
    puVar5 = puVar1;
  }
  else {
    iVar3 = *param_3;
    iVar2 = *param_2;
    if (iVar3 < iVar2) {
      iVar4 = iVar3 + 1;
      puVar1 = puVar5 + iVar3 * 2;
      iVar2 = iVar3 * 8 + 4;
    }
    else {
      *param_2 = iVar2 << 1;
      puVar5 = (undefined4 *)(*xmlRealloc)(puVar5,iVar2 << 4);
      *param_1 = (int)puVar5;
      if (puVar5 == (undefined4 *)0x0) {
        pcVar6 = "realloc ns map item";
        goto LAB_00047126;
      }
      iVar2 = *param_3;
      iVar4 = iVar2 + 1;
      puVar1 = puVar5 + iVar2 * 2;
      iVar2 = iVar2 * 8 + 4;
    }
  }
  *puVar1 = param_4;
  *(undefined4 *)((int)puVar5 + iVar2) = param_5;
  *param_3 = iVar4;
  return 0;
}
