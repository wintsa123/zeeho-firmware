// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 xmlStrdup、__xmlSimpleError，使用字符串 "http://www.w3.org/XML/1998/namespace"，并访问全局量 DAT_000c5314，根据条件分支处理。
// 名称：FUN_000472a4
// 地址：0x472a4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * FUN_000472a4(int param_1)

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
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = 0;
        puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2[4] = 0;
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[1] = 0x12;
        uVar1 = xmlStrdup("http://www.w3.org/XML/1998/namespace");
        puVar2[2] = uVar1;
        uVar1 = xmlStrdup(&DAT_000c5314);
        puVar2[3] = uVar1;
        *(undefined4 **)(param_1 + 0x34) = puVar2;
        return puVar2;
      }
      __xmlSimpleError(2,2,0,0,"allocating the XML namespace");
      puVar2 = (undefined4 *)0x0;
    }
  }
  return puVar2;
}
