// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040268、xmlStrdup，使用字符串 "allocating the XML namespace"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：FUN_0004041e
// 地址：0x4041e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * FUN_0004041e(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;

  if (param_1 == 0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)(*xmlMalloc)(0x18);
      if (puVar2 == (undefined4 *)0x0) {
        FUN_00040268("allocating the XML namespace");
      }
      else {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[1] = 0x12;
        uVar1 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
        puVar2[2] = uVar1;
        uVar1 = xmlStrdup(&DAT_000a97db);
        puVar2[3] = uVar1;
        *(undefined4 **)(param_1 + 0x34) = puVar2;
      }
    }
  }
  return puVar2;
}
