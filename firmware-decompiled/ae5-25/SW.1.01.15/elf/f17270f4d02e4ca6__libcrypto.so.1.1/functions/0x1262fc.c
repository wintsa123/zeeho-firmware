// 功能：功能未能确认；可见对 strlen、BIO_snprintf 的调用。
// 名称：PEM_proc_type
// 地址：0x1262fc
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void PEM_proc_type(char *buf,int type)

{
  size_t sVar1;
  char *param3;

  sVar1 = strlen(buf);
  if (type == 10) {
    param3 = "ENCRYPTED";
  }
  else if (type == 0x1e) {
    param3 = "MIC-CLEAR";
  }
  else if (type == 0x14) {
    param3 = "MIC-ONLY";
  }
  else {
    param3 = "BAD-TYPE";
  }
  BIO_snprintf(buf + sVar1,0x400 - sVar1,"Proc-Type: 4,%s\n",param3);
  return;
}
