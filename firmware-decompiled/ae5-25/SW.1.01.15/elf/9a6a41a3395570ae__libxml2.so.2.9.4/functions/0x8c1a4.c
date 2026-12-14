// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError、FUN_0008bb3c，使用字符串 "allocating attribute"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008c1a4
// 地址：0x8c1a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_0008c1a4(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x24);
    if (puVar1 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
      __xmlSimpleError(0x10,2,0,0,"allocating attribute");
    }
    else {
      puVar1[1] = 0;
      puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[5] = 0;
      puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      iVar2 = *(int *)(param_1 + 0x1c);
      *puVar1 = 0x1a;
      puVar1[5] = param_2;
      FUN_0008bb3c(*(int *)(iVar2 + 0x10) + 0x30,10,puVar1);
    }
  }
  return puVar1;
}
