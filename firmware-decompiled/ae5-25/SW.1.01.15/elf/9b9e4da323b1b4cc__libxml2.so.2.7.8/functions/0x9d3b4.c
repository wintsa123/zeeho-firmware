// 功能：功能未能确认；可见对 xmlOutputBufferCreateFilename、xmlNewTextWriter 的调用。
// 名称：xmlNewTextWriterFilename
// 地址：0x9d3b4
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int xmlNewTextWriterFilename
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = xmlOutputBufferCreateFilename(param_1,0,param_2,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0009d138(0x5ec,"xmlNewTextWriterFilename : cannot open uri\n");
    iVar2 = 0;
  }
  else {
    iVar2 = xmlNewTextWriter();
    if (iVar2 == 0) {
      FUN_0009d138(2,"xmlNewTextWriterFilename : out of memory!\n");
      xmlOutputBufferClose(iVar1);
    }
    else {
      *(undefined4 *)(iVar2 + 0x10) = 0;
      *(undefined4 *)(iVar2 + 0x14) = 0;
    }
  }
  return iVar2;
}
