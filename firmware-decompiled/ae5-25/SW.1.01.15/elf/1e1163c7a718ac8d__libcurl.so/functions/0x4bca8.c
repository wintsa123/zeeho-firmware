// 功能：功能未能确认；可见对 strlen、curl_strnequal 的调用。
// 名称：FUN_0004bca8
// 地址：0x4bca8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined ** FUN_0004bca8(char *param_1,size_t param_2)

{
  int iVar1;
  undefined **ppuVar2;
  undefined **ppuVar3;

  if (param_2 == 0xffffffff) {
    param_2 = strlen(param_1);
  }
  ppuVar2 = &PTR_s_HTTPS_000745b0;
  ppuVar3 = &PTR_PTR_00074e30;
  while ((iVar1 = curl_strnequal(*ppuVar2,param_1,param_2), iVar1 == 0 ||
         ((*ppuVar2)[param_2] != '\0'))) {
    ppuVar3 = ppuVar3 + 1;
    ppuVar2 = (undefined **)*ppuVar3;
    if (ppuVar2 == (undefined **)0x0) {
      return (undefined **)0x0;
    }
  }
  return ppuVar2;
}
