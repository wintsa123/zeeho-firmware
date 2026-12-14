// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；根据条件分支处理，返回处理结果。
// 名称：FUN_000a0f38
// 地址：0xa0f38
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000a0f38(int param_1)

{
  undefined4 *puVar1;
  int iVar2;

  if (param_1 < 4) {
    param_1 = 4;
  }
  puVar1 = (undefined4 *)(*xmlMalloc)(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[3] = 0;
    puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    iVar2 = (*xmlMalloc)(param_1 << 4);
    puVar1[3] = iVar2;
    if (iVar2 == 0) {
      (*xmlFree)(puVar1);
      puVar1 = (undefined4 *)0x0;
    }
    else {
      puVar1[1] = 0;
      puVar1[2] = param_1;
    }
  }
  return puVar1;
}
