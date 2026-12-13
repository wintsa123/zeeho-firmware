// 功能：功能未能确认；可见返回表达式 0 < iVar1。
// 名称：EVP_MD_CTX_ctrl
// 地址：0x103ec4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

bool EVP_MD_CTX_ctrl(int *param_1)

{
  int iVar1;
  code *pcVar2;

  if ((*param_1 == 0) || (pcVar2 = *(code **)(*param_1 + 0x2c), pcVar2 == (code *)0x0)) {
    return false;
  }
  iVar1 = (*pcVar2)();
  return 0 < iVar1;
}
