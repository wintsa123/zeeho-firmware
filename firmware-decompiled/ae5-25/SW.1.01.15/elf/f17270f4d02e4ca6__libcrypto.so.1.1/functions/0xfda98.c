// 功能：功能未能确认；可见对 ERR_put_error 的调用。
// 名称：ENGINE_set_id
// 地址：0xfda98
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int ENGINE_set_id(ENGINE *e,char *id)

{
  if (id == (char *)0x0) {
    ERR_put_error(0x26,0x81,0x43,"crypto/engine/eng_lib.c",0xc4);
  }
  else {
    *(char **)e = id;
  }
  return (uint)(id != (char *)0x0);
}
