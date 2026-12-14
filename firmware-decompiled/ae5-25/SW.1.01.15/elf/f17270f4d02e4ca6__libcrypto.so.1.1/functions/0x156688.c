// 功能：实现 UI_get0_result：查询、读取或获取所需数据；调用 ERR_put_error、OPENSSL_sk_num、OPENSSL_sk_value、UI_get0_result_string，使用字符串 "crypto/ui/ui_lib.c"，根据条件分支处理，返回处理结果。
// 名称：UI_get0_result
// 地址：0x156688
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

char * UI_get0_result(UI *ui,int i)

{
  int iVar1;
  UI_STRING *uis;
  char *pcVar2;

  if (i < 0) {
    ERR_put_error(0x28,0x6b,0x67,"crypto/ui/ui_lib.c",0x1b3);
    return (char *)0x0;
  }
  iVar1 = OPENSSL_sk_num(*(undefined4 *)(ui + 4));
  if (i < iVar1) {
    uis = (UI_STRING *)OPENSSL_sk_value(*(undefined4 *)(ui + 4),i);
    pcVar2 = UI_get0_result_string(uis);
    return pcVar2;
  }
  ERR_put_error(0x28,0x6b,0x66,"crypto/ui/ui_lib.c",0x1b7);
  return (char *)0x0;
}
