// 功能：实现 xmlResetLastError：清理、释放相关资源或注销对象；调用 __xmlLastError、FUN_00033124，根据条件分支处理，读写参数对象字段。
// 名称：xmlResetLastError
// 地址：0x337d8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlResetLastError(void)

{
  int iVar1;

  iVar1 = __xmlLastError();
  if (((*(int *)(iVar1 + 4) == 0) || (iVar1 = __xmlLastError(), iVar1 == 0)) ||
     (*(int *)(iVar1 + 4) == 0)) {
    return;
  }
  FUN_00033124();
  return;
}
