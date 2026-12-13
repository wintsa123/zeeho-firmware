// 功能：功能未能确认；可见对 xmlBufFromBuffer、xmlBufGetNodeContent 的调用。
// 名称：xmlNodeBufGetContent
// 地址：0x4acac
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlNodeBufGetContent(int param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  if (param_1 == 0 || param_2 == 0) {
    return -1;
  }
  uVar1 = xmlBufFromBuffer();
  uVar2 = xmlBufGetNodeContent(uVar1,param_2);
  iVar3 = xmlBufBackToBuffer(uVar1);
  return -((uint)(iVar3 == 0) | uVar2 >> 0x1f);
}
