// 功能：实现 xmlCatalogFreeLocal：清理、释放相关资源或注销对象；调用 FUN_0007cc40、FUN_0007bcac，操作全局量 DAT_000f72e4，根据条件分支处理，包含循环遍历。
// 名称：xmlCatalogFreeLocal
// 地址：0x7e834
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void xmlCatalogFreeLocal(int *param_1)

{
  int *piVar1;

  if (DAT_000f72e4 == 0) {
    FUN_0007cc40();
  }
  do {
    piVar1 = param_1;
    if (param_1 == (int *)0x0) {
      return;
    }
    while (param_1 = (int *)*piVar1, piVar1[8] != 1) {
      FUN_0007bcac();
      piVar1 = param_1;
      if (param_1 == (int *)0x0) {
        return;
      }
    }
  } while( true );
}
