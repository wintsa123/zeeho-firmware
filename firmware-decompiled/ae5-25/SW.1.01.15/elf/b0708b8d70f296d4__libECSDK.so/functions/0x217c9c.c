// 功能：实现 UI_new_method：初始化、分配或创建对象并建立所需关联；调用 CRYPTO_malloc、ERR_put_error、UI_get_default_method、CRYPTO_new_ex_data，使用字符串 "ui_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：UI_new_method
// 地址：0x217c9c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

UI * UI_new_method(UI_METHOD *method)

{
  UI *obj;
  UI_METHOD *pUVar1;

  obj = CRYPTO_malloc(0x18,"ui_lib.c",0x51);
  if (obj == (UI *)0x0) {
    ERR_put_error(0x28,0x68,0x41,"ui_lib.c",0x53);
  }
  else {
    if (method == (UI_METHOD *)0x0) {
      pUVar1 = UI_get_default_method();
      *(UI_METHOD **)obj = pUVar1;
    }
    else {
      *(UI_METHOD **)obj = method;
    }
    *(undefined4 *)(obj + 4) = 0;
    *(undefined4 *)(obj + 8) = 0;
    *(undefined4 *)(obj + 0x14) = 0;
    CRYPTO_new_ex_data(0xb,obj,(CRYPTO_EX_DATA *)(obj + 0xc));
  }
  return obj;
}
