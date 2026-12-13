// 功能：LogTextOutput：写入 Lines。
// 名称：writeLines
// 地址：0x2ced0
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::LogTextOutput::writeLines(iovec const&, unsigned int) */

undefined4 __thiscall
android::LogTextOutput::writeLines(LogTextOutput *this,iovec *param_1,uint param_2)

{
  iovec *piVar1;

  piVar1 = param_1;
  if (param_2 != 1) {
    __android_log_print(4,0,"WARNING: writeLines N=%zu\n",param_2,this,param_1);
  }
  __android_log_print(4,0,&DAT_000323be,param_1->iov_len,param_1->iov_base,piVar1);
  return 0;
}
