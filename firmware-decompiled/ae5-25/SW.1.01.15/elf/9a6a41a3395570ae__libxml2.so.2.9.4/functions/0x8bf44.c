// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、FUN_0008bb3c，使用字符串 "allocating particle component"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bf44
// 地址：0x8bf44
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008bf44(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
    if (puVar1 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating particle component");
    }
    else {
      iVar2 = *(int *)(param_1 + 0x1c);
      puVar1[6] = param_2;
      puVar1[4] = param_3;
      iVar2 = *(int *)(iVar2 + 0x10);
      puVar1[5] = param_4;
      *puVar1 = 0x19;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      FUN_0008bb3c(iVar2 + 0x30,10,puVar1);
    }
  }
  return puVar1;
}
