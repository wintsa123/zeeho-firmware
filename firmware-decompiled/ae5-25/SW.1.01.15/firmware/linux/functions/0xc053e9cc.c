// 功能：功能未能确认；可见对 devres_destroy、iounmap 的调用。
// 名称：devm_iounmap
// 地址：0xc053e9cc
// 组件：Linux
// 反编译器：Ghidra 12.2

void devm_iounmap(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = devres_destroy(param_1,0xc053e921,0xc053e915,param_2);
  if (iVar1 == 0) {
    iounmap(param_2);
    return;
  }
  warn_slowpath_null("lib/devres.c",0x6f);
  iounmap(param_2);
  return;
}
