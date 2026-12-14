// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007fa30、xmlOutputBufferWriteString、xmlBufWriteQuotedString，使用字符串 "writing namespaces"，并访问全局量 DAT_000d1c08，根据条件分支处理。
// 名称：FUN_0008012c
// 地址：0x8012c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0008012c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  if (param_2 == 0 || param_1 == 0) {
    FUN_0007fa30("writing namespaces");
    return 0;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10)," xmlns=",param_3,0,param_4);
    iVar1 = *(int *)(param_1 + 8);
  }
  else {
    xmlOutputBufferWriteString
              (*(undefined4 *)(param_2 + 0x10)," xmlns:",param_3,*(int *)(param_1 + 0xc),param_4);
    xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_1 + 0xc));
    xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10),"=");
    iVar1 = *(int *)(param_1 + 8);
  }
  if (iVar1 == 0) {
    xmlOutputBufferWriteString(*(undefined4 *)(param_2 + 0x10),&DAT_000d1c08);
    return 1;
  }
  xmlBufWriteQuotedString(*(undefined4 *)(*(int *)(param_2 + 0x10) + 0x10));
  return 1;
}
