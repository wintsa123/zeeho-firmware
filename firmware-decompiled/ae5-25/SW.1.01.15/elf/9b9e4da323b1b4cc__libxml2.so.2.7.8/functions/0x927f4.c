// 功能：功能未能确认；函数体调用了 FUN_00092434。
// 名称：FUN_000927f4
// 地址：0x927f4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_000927f4(undefined4 param_1)

{
  undefined4 *puVar1;

  puVar1 = (undefined4 *)(*xmlMalloc)(0x20);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00092434(param_1,0);
  }
  else {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  }
  return puVar1;
}
