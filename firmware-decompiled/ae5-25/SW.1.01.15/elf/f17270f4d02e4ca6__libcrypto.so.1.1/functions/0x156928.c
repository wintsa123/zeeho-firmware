// 功能：调用 strlen 计算字符串长度。
// 名称：UI_set_result
// 地址：0x156928
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int UI_set_result(UI *ui,UI_STRING *uis,char *result)

{
  size_t sVar1;
  int iVar2;

  sVar1 = strlen(result);
  iVar2 = UI_set_result_ex(ui,uis,result,sVar1);
  return iVar2;
}
