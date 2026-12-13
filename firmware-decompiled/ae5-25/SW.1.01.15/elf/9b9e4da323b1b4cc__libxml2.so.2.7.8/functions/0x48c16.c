// 功能：功能未能确认；可见对 xmlOutputBufferWrite、xmlStrPrintf 的调用。
// 名称：FUN_00048c16
// 地址：0x48c16
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

int FUN_00048c16(int param_1,int param_2,int param_3)

{
  undefined1 auStack_204 [504];

  if (((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) || (param_2 == 0)) {
    param_3 = -1;
  }
  else if ((0 < param_3) &&
          (param_3 = xmlOutputBufferWrite(*(int *)(param_1 + 8),param_3,param_2), param_3 < 0)) {
    xmlStrPrintf(auStack_204,500,"xmlIOHTTPWrite:  %s\n%s \'%s\'.\n",
                 "Error appending to internal buffer.","Error sending document to URI",
                 *(undefined4 *)(param_1 + 4));
    FUN_00047c90(0x60a,auStack_204);
  }
  return param_3;
}
