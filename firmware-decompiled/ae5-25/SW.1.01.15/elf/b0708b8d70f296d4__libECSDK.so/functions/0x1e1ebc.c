// 功能：实现 PEM_proc_type：处理相关业务逻辑；调用 BUF_strlcat，使用字符串 "ENCRYPTED"，根据条件分支处理。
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
