// 功能：实现 xmlDumpNotationDecl：输出日志或调试信息；调用 xmlBufferWriteChar、xmlBufferWriteCHAR、xmlBufferWriteQuotedString，使用字符串 "<!NOTATION"，并访问全局量 LAB_00056622，根据条件分支处理。
// 名称：xmlDumpNotationDecl
// 地址：0x57e70
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlDumpNotationDecl(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;

  if (param_2 == (undefined4 *)0x0 || param_1 == 0) {
    return;
  }
  xmlBufferWriteChar(param_1,"<!NOTATION ");
  xmlBufferWriteCHAR(param_1,*param_2);
  if (param_2[1] == 0) {
    pcVar1 = " SYSTEM ";
  }
  else {
    xmlBufferWriteChar(param_1," PUBLIC ");
    xmlBufferWriteQuotedString(param_1,param_2[1]);
    uVar2 = extraout_r2;
    if (param_2[2] == 0) goto LAB_00056622;
    pcVar1 = " ";
  }
  xmlBufferWriteChar(param_1,pcVar1);
  xmlBufferWriteQuotedString(param_1,param_2[2]);
  uVar2 = extraout_r2_00;
LAB_00056622:
  xmlBufferWriteChar(param_1,&DAT_000c8134,uVar2,param_4);
  return;
}
