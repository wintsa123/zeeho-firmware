// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ENGINE_set_name
// 地址：0x1ccd6c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int ENGINE_set_name(ENGINE *e,char *name)

{
  if (name == (char *)0x0) {
    ERR_put_error(0x26,0x82,0x43,"eng_lib.c",0x100);
    return 0;
  }
  *(char **)(e + 4) = name;
  return 1;
}
