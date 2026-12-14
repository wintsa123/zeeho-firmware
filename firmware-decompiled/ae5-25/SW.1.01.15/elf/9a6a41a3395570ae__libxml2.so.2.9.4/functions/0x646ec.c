// 功能：实现 xmlShellDir：处理相关业务逻辑；调用 FUN_00063254、xmlDebugDumpDocumentHead、xmlDebugDumpAttr、xmlDebugDumpOneNode，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlShellDir
// 地址：0x646ec
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlShellDir(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_3 == 0) {
    FUN_00063254(param_1,0,0,param_4,param_4);
  }
  else {
    if ((*(uint *)(param_3 + 4) & 0xfffffffb) == 9) {
      xmlDebugDumpDocumentHead(*(undefined4 *)(param_1 + 0x14));
      return 0;
    }
    if (*(uint *)(param_3 + 4) == 2) {
      xmlDebugDumpAttr(*(undefined4 *)(param_1 + 0x14),param_3,0);
      return 0;
    }
    xmlDebugDumpOneNode();
  }
  return 0;
}
