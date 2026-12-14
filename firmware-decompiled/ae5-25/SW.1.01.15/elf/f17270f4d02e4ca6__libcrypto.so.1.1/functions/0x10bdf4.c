// 功能：实现 EVP_read_pw_string_min：查询、读取或获取所需数据；调用 UI_new、UI_add_input_string、UI_add_verify_string、UI_process、OPENSSL_cleanse，操作全局量 DAT_001ddfa8，根据条件分支处理，返回处理结果。
// 名称：EVP_read_pw_string_min
// 地址：0x10bdf4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int EVP_read_pw_string_min(char *buf,int minlen,int maxlen,char *prompt,int verify)

{
  UI *ui;
  int iVar1;
  char acStack_2020 [8196];

  if ((prompt == (char *)0x0) && (DAT_001ddfa8 != '\0')) {
    prompt = &DAT_001ddfa8;
  }
  ui = UI_new();
  if (ui == (UI *)0x0) {
    iVar1 = -1;
  }
  else {
    if (0x1ffe < maxlen) {
      maxlen = 0x1fff;
    }
    iVar1 = UI_add_input_string(ui,prompt,0,buf,minlen,maxlen);
    if ((iVar1 < 0) ||
       ((verify != 0 &&
        (iVar1 = UI_add_verify_string(ui,prompt,0,acStack_2020,minlen,maxlen,buf), iVar1 < 0)))) {
      iVar1 = -1;
    }
    else {
      iVar1 = UI_process(ui);
      OPENSSL_cleanse(acStack_2020,0x2000);
    }
    UI_free(ui);
  }
  return iVar1;
}
