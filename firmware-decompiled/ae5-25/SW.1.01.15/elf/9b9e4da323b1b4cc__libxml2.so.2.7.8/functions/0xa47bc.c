// 功能：实现 xmlElemDump：输出日志或调试信息；调用 xmlInitParser、xmlOutputBufferCreateFile、xmlNodeDumpOutput、htmlNodeDumpOutput、xmlOutputBufferClose，根据条件分支处理，读写参数对象字段。
// 名称：xmlElemDump
// 地址：0xa47bc
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlElemDump(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  uVar2 = param_1;
  iVar3 = param_2;
  xmlInitParser();
  if ((param_3 == 0) || (iVar1 = xmlOutputBufferCreateFile(param_1,0), iVar1 == 0)) {
    return;
  }
  if ((param_2 == 0) || (*(int *)(param_2 + 4) != 0xd)) {
    xmlNodeDumpOutput(iVar1,param_2,param_3,0,1,0);
  }
  else {
    htmlNodeDumpOutput(iVar1,param_2,param_3,0,uVar2,iVar3);
  }
  xmlOutputBufferClose(iVar1);
  return;
}
