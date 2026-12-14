// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "allocating namespace map"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047154
// 地址：0x47154
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_00047154(undefined4 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = (int *)*param_1;
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(*xmlMalloc)(0xc);
    if (piVar4 == (int *)0x0) {
      __xmlSimpleError(2,2,0,0,"allocating namespace map");
      return (int *)0x0;
    }
    piVar4[0] = 0;
    piVar4[1] = 0;
    piVar4[1] = 0;
    piVar4[2] = 0;
    *param_1 = piVar4;
  }
  else {
    piVar3 = (int *)piVar4[2];
    if (piVar3 != (int *)0x0) {
      piVar4[2] = *piVar3;
      *piVar3 = 0;
      piVar3[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar3[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar3[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar3[4] = 0;
      piVar3[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar1 = *piVar4;
      goto joined_r0x000471f0;
    }
  }
  piVar3 = (int *)(*xmlMalloc)(0x18);
  if (piVar3 == (int *)0x0) {
    __xmlSimpleError(2,2,0,0,"allocating namespace map item");
    return (int *)0x0;
  }
  *piVar3 = 0;
  piVar3[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  piVar3[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  piVar3[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  piVar3[4] = 0;
  piVar3[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar1 = *piVar4;
joined_r0x000471f0:
  if (iVar1 == 0) {
    *piVar4 = (int)piVar3;
    piVar4[1] = (int)piVar3;
  }
  else if (param_2 == -1) {
    puVar2 = (undefined4 *)piVar4[1];
    piVar3[1] = (int)puVar2;
    *puVar2 = piVar3;
    piVar4[1] = (int)piVar3;
  }
  else {
    *(int **)(iVar1 + 4) = piVar3;
    *piVar3 = iVar1;
    *piVar4 = (int)piVar3;
  }
  piVar3[2] = param_3;
  piVar3[3] = param_4;
  piVar3[4] = -1;
  piVar3[5] = param_5;
  return piVar3;
}
