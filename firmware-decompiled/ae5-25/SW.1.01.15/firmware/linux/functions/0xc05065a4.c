// 功能：先查询已注册模板，未找到时通过 __request_module("crypto-%s") 请求加载模块，再重新查询一次并返回模板指针。
// 名称：crypto_lookup_template
// 地址：0xc05065a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void crypto_lookup_template(undefined4 param_1)

{
  int iVar1;

  iVar1 = __crypto_lookup_template();
  if (iVar1 == 0) {
    __request_module(1,"crypto-%s",param_1);
    __crypto_lookup_template(param_1);
    return;
  }
  return;
}
