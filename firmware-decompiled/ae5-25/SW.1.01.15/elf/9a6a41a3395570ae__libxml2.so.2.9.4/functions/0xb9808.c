// 功能：实现 xmlNewTextWriterMemory：初始化、分配或创建对象并建立所需关联；调用 xmlOutputBufferCreateBuffer、FUN_000b951c、xmlNewTextWriter、xmlOutputBufferClose，使用字符串 "xmlNewTextWriterMemory : out of memory! "，根据条件分支处理。
// 名称：xmlNewTextWriterMemory
// 地址：0xb9808
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNewTextWriterMemory
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlOutputBufferCreateBuffer(param_1,0,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_000b951c(2,"xmlNewTextWriterMemory : out of memory!\n");
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextWriter();
    if (iVar2 == 0) {
      FUN_000b951c(2,"xmlNewTextWriterMemory : out of memory!\n");
      xmlOutputBufferClose(iVar1);
    }
  }
  return iVar2;
}
