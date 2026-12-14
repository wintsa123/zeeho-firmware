// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_0001efc0、free，根据条件分支处理，返回处理结果。
// 名称：FUN_0001f1f4
// 地址：0x1f1f4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f1f4(undefined4 param_1,undefined4 param_2)

{
  undefined4 *__ptr;
  int iVar1;
  undefined4 *puVar2;

  __ptr = malloc(0x24);
  puVar2 = __ptr;
  if (__ptr != (undefined4 *)0x0) {
    __ptr[2] = 0;
    __ptr[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __ptr[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __ptr[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    __ptr[5] = 0;
    __ptr[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    __ptr[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    __ptr[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *__ptr = param_1;
    __ptr[1] = param_2;
    iVar1 = FUN_0001efc0();
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)0x0;
      free(__ptr);
    }
  }
  return puVar2;
}
