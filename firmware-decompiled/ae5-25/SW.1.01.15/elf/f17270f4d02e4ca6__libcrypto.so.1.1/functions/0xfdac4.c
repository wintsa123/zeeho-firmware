// 功能：实现 ENGINE_set_name：设置、写入或发送数据；调用 ERR_put_error，使用字符串 "crypto/engine/eng_lib.c"，根据条件分支处理，读写参数对象字段。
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
