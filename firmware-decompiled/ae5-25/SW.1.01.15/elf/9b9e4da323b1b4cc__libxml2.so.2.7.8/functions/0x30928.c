// 功能：实现 xmlResetLastError：清理、释放相关资源或注销对象；调用 __xmlLastError、xmlResetError，根据条件分支处理，读写参数对象字段。
// 名称：xmlResetLastError
// 地址：0x30928
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlResetLastError(void)

{
  int iVar1;

  iVar1 = __xmlLastError();
  if (*(int *)(iVar1 + 4) == 0) {
    return;
  }
  __xmlLastError();
  xmlResetError();
  return;
}
