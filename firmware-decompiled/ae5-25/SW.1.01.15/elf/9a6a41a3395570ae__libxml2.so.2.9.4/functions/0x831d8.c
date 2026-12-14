// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00083190，使用字符串 "allocating state"，根据条件分支处理，返回处理结果。
// 名称：FUN_000831d8
// 地址：0x831d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000831d8(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  puVar2 = (undefined4 *)(*xmlMalloc)(0x2c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_00083190(param_1,"allocating state");
  }
  else {
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[2] = 0;
    puVar2[3] = uVar1;
    puVar2[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[6] = 0;
    puVar2[7] = uVar1;
    puVar2[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2[9] = 0;
    puVar2[10] = uVar1;
    *puVar2 = 3;
    puVar2[1] = 0;
  }
  return puVar2;
}
