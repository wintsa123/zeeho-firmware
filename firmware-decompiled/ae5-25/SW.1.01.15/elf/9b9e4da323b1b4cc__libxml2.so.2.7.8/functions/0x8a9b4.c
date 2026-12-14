// 功能：实现 xmlSchemaNewStringValue：初始化、分配或创建对象并建立所需关联；根据条件分支处理，返回处理结果。
// 名称：xmlSchemaNewStringValue
// 地址：0x8a9b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 * xmlSchemaNewStringValue(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;

  if (param_1 == 1) {
    puVar1 = (undefined4 *)(*xmlMalloc)(0x20);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = 0;
      puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      puVar1[4] = 0;
      puVar1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      puVar1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      puVar1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      *puVar1 = 1;
      puVar1[2] = param_2;
    }
  }
  else {
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}
