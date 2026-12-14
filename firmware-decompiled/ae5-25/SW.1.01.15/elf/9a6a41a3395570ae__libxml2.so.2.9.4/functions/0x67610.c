// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00067294、xmlStrdup，使用字符串 "duplicating namespace "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00067610
// 地址：0x67610
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_00067610(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;

  if (param_2 == (int *)0x0) {
    return (int *)0x0;
  }
  if (param_2[1] == 0x12) {
    if (param_1 == 0) {
      return param_2;
    }
    if (*(int *)(param_1 + 4) == 0x12) {
      return param_2;
    }
    piVar2 = (int *)(*xmlMalloc)(0x18);
    if (piVar2 == (int *)0x0) {
      FUN_00067294("duplicating namespace\n");
    }
    else {
      *piVar2 = 0;
      piVar2[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      piVar2[4] = 0;
      piVar2[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      iVar1 = param_2[2];
      piVar2[1] = 0x12;
      if (iVar1 != 0) {
        iVar1 = xmlStrdup();
        piVar2[2] = iVar1;
      }
      if (param_2[3] != 0) {
        iVar1 = xmlStrdup();
        piVar2[3] = iVar1;
      }
      *piVar2 = param_1;
    }
  }
  else {
    piVar2 = (int *)0x0;
  }
  return piVar2;
}
