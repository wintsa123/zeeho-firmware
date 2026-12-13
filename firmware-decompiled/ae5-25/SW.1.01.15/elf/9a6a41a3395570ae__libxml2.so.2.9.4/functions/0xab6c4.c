// 功能：功能未能确认；可见对 xmlStrlen、xmlReaderNewMemory 的调用。
// 名称：xmlReaderNewDoc
// 地址：0xab6c4
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4
xmlReaderNewDoc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (param_1 == 0 || param_2 == 0) {
    return 0xffffffff;
  }
  uVar1 = xmlStrlen(param_2);
  uVar1 = xmlReaderNewMemory(param_1,param_2,uVar1,param_3,param_4,param_5);
  return uVar1;
}
