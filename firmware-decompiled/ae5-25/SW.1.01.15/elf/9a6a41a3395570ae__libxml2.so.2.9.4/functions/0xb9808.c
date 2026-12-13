// 功能：功能未能确认；可见对 xmlOutputBufferCreateBuffer、xmlNewTextWriter 的调用。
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
