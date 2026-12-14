// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 __xmlSimpleError，使用字符串 "allocating redefinition info"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008bd5c
// 地址：0x8bd5c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0008bd5c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
            )

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x1c);
  if (puVar1 == (undefined4 *)0x0) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
    }
    __xmlSimpleError(0x10,2,0,0,"allocating redefinition info");
    return (undefined4 *)0x0;
  }
  *puVar1 = 0;
  puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[3] = 0;
  puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar3 = *(int *)(param_1 + 0x1c);
  puVar1[1] = param_3;
  puVar1[6] = param_2;
  iVar2 = *(int *)(iVar3 + 0x1c);
  puVar1[4] = param_4;
  puVar1[5] = param_5;
  if (iVar2 == 0) {
    *(undefined4 **)(iVar3 + 0x1c) = puVar1;
  }
  else {
    **(undefined4 **)(iVar3 + 0x20) = puVar1;
  }
  *(undefined4 **)(iVar3 + 0x20) = puVar1;
  return puVar1;
}
