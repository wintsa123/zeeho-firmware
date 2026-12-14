// 功能：实现 xmlXPathNewContext：初始化、分配或创建对象并建立所需关联；调用 FUN_00067294、memset、xmlHashCreate、xmlXPathRegisterAllFunctions，使用字符串 "creating context "，根据条件分支处理，返回处理结果。
// 名称：xmlXPathNewContext
// 地址：0x73d04
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 * xmlXPathNewContext(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;

  puVar1 = (undefined4 *)(*xmlMalloc)(0xcc);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_00067294("creating context\n");
  }
  else {
    memset(puVar1 + 2,0,0xc4);
    *puVar1 = param_1;
    puVar1[1] = 0;
    uVar2 = xmlHashCreate(0);
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    puVar1[0xd] = 0;
    puVar1[0x16] = 0;
    puVar1[0x10] = 0;
    puVar1[0x11] = 0xffffffff;
    puVar1[0x12] = 0xffffffff;
    puVar1[10] = uVar2;
    xmlXPathRegisterAllFunctions(puVar1);
  }
  return puVar1;
}
