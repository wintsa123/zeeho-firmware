// 功能：功能未能确认；可见对 BUF_strlcat 的调用。
// 名称：PEM_proc_type
// 地址：0x1e1ebc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void PEM_proc_type(char *buf,int type)

{
  char *src;

  if (type == 10) {
    src = "ENCRYPTED";
  }
  else if (type == 0x1e) {
    src = "MIC-CLEAR";
  }
  else if (type == 0x14) {
    src = "MIC-ONLY";
  }
  else {
    src = "BAD-TYPE";
  }
  BUF_strlcat(buf,"Proc-Type: 4,",0x400);
  BUF_strlcat(buf,src,0x400);
  BUF_strlcat(buf,"\n",0x400);
  return;
}
