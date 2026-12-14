// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、FUN_0008bb3c，使用字符串 "allocating model group component"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bebc
// 地址：0x8bebc
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int * FUN_0008bebc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;

  if (param_2 == 0 || param_1 == 0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(*xmlMalloc)(0x14);
    if (piVar2 == (int *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating model group component");
    }
    else {
      piVar2[1] = 0;
      piVar2[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      piVar2[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      piVar2[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar1 = *(int *)(param_1 + 0x1c);
      *piVar2 = param_3;
      piVar2[4] = param_4;
      FUN_0008bb3c(*(int *)(iVar1 + 0x10) + 0x30,10,piVar2);
      if (param_3 != 8) {
        FUN_0008bb3c(*(int *)(param_1 + 0x1c) + 0x14,10,piVar2);
        return piVar2;
      }
    }
  }
  return piVar2;
}
