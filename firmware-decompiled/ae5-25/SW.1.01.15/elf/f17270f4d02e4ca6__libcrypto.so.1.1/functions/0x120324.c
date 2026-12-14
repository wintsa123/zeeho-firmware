// 功能：实现 OPENSSL_hexchar2int：处理相关业务逻辑；操作全局量 DAT_00199df8，根据条件分支处理，返回处理结果。
// 名称：OPENSSL_hexchar2int
// 地址：0x120324
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

int OPENSSL_hexchar2int(char param_1)

{
  if ((byte)(param_1 - 0x30) < 0x37) {
    return (int)(char)(&DAT_00199df8)[(byte)(param_1 - 0x30)];
  }
  return -1;
}
