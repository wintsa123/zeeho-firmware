// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ENGINE_set_name
// 地址：0xfdac4
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_name(ENGINE *e,char *name)

{
  if (name == (char *)0x0) {
    ERR_put_error(0x26,0x82,0x43,"crypto/engine/eng_lib.c",0xce);
  }
  else {
    *(char **)(e + 4) = name;
  }
  return (uint)(name != (char *)0x0);
}
