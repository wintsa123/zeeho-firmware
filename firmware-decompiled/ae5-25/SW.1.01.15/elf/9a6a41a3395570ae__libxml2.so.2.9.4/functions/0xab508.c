// 功能：功能未能确认；可见对 xmlStrlen、xmlReaderForMemory 的调用。
// 名称：xmlReaderForDoc
// 地址：0xab508
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlReaderForDoc(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (param_1 != 0) {
    uVar1 = xmlStrlen();
    xmlReaderForMemory(param_1,uVar1,param_2,param_3,param_4);
  }
  return;
}
