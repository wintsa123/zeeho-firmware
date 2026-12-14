// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlStrEqual、xmlOutputBufferWrite、FUN_000a2a80、xmlOutputBufferWriteString、xmlBufferWriteQuotedString，使用字符串 "xmlns"，并访问全局量 DAT_000a97db，根据条件分支处理。
// 名称：FUN_000a2ac8
// 地址：0xa2ac8
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void FUN_000a2ac8(int param_1,int param_2,int param_3)

{
  int iVar1;

  if ((((param_2 == 0) || (param_1 == 0)) || (*(int *)(param_2 + 4) != 0x12)) ||
     ((*(int *)(param_2 + 8) == 0 ||
      (iVar1 = xmlStrEqual(*(undefined4 *)(param_2 + 0xc),&DAT_000a97db), iVar1 != 0)))) {
    return;
  }
  if ((param_3 == 0) || (*(int *)(param_3 + 0x28) != 2)) {
    xmlOutputBufferWrite(param_1,1,&DAT_000c0c2f);
  }
  else {
    FUN_000a2a80(param_3);
  }
  if (*(int *)(param_2 + 0xc) == 0) {
    xmlOutputBufferWrite(param_1,5,"xmlns");
  }
  else {
    xmlOutputBufferWrite(param_1,6,"xmlns:");
    xmlOutputBufferWriteString(param_1,*(undefined4 *)(param_2 + 0xc));
  }
  xmlOutputBufferWrite(param_1,1,"=");
  xmlBufferWriteQuotedString(*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_2 + 8));
  return;
}
