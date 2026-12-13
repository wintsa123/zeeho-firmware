// 功能：功能未能确认；可见对 xmlNewInputStream、xmlErrMemory 的调用。
// 名称：xmlSetupParserForBuffer
// 地址：0x42c10
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlSetupParserForBuffer(int param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0 || param_1 == 0) {
    return;
  }
  iVar1 = xmlNewInputStream();
  if (iVar1 == 0) {
    xmlErrMemory(0,"parsing new buffer: out of memory\n");
    xmlClearParserCtxt(param_1);
    return;
  }
  xmlClearParserCtxt(param_1);
  if (param_3 != 0) {
    uVar2 = xmlCanonicPath(param_3);
    *(undefined4 *)(iVar1 + 4) = uVar2;
  }
  *(int *)(iVar1 + 0xc) = param_2;
  *(int *)(iVar1 + 0x10) = param_2;
  iVar3 = xmlStrlen(param_2);
  *(int *)(iVar1 + 0x14) = param_2 + iVar3;
  inputPush(param_1,iVar1);
  return;
}
