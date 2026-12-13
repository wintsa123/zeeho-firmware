// 功能：通过过程链接表转发对 UI_add_verify_string 的调用。
// 名称：UI_add_verify_string
// 地址：0xe0004
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_add_verify_string
              (UI *ui,char *prompt,int flags,char *result_buf,int minsize,int maxsize,char *test_buf
              )

{
  int iVar1;

  iVar1 = UI_add_verify_string(ui,prompt,flags,result_buf,minsize,maxsize,test_buf);
  return iVar1;
}
