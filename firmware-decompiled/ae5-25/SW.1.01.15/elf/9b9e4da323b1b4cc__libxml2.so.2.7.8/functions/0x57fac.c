// 功能：功能未能确认；可见对 fputs、xmlDebugDumpDocumentHead 的调用。
// 名称：xmlShellDir
// 地址：0x57fac
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlShellDir(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  uint uVar1;

  if (param_1 != 0) {
    if (param_3 == 0) {
      fputs("NULL\n",*(FILE **)(param_1 + 0x14));
    }
    else {
      uVar1 = *(uint *)(param_3 + 4);
      if ((uVar1 & 0xfffffffb) == 9) {
        xmlDebugDumpDocumentHead();
      }
      else if (uVar1 == 2) {
        xmlDebugDumpAttr();
      }
      else {
        xmlDebugDumpOneNode(*(FILE **)(param_1 + 0x14),param_3,0,uVar1,param_4);
      }
    }
  }
  return 0;
}
