// 功能：实现 mbedtls_cipher_set_padding_mode：设置、写入或发送数据；操作全局量 LAB_0002c2a8_1、LAB_0002c2c8_1，根据条件分支处理，读写参数对象字段，使用常量 0xffff9f00、0xffff9f80。
// 名称：mbedtls_cipher_set_padding_mode
// 地址：0x2c720
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_cipher_set_padding_mode(int *param_1,int param_2)

{
  undefined1 *puVar1;

  if ((param_1 == (int *)0x0) || (*(int *)(*param_1 + 4) != 2)) {
    return 0xffff9f00;
  }
  if (param_2 == 3) {
    param_1[3] = (int)&LAB_0002c2a8_1;
    puVar1 = &LAB_0002c2c8_1;
  }
  else {
    if (param_2 == 4) {
      param_1[3] = 0;
      param_1[4] = (int)&LAB_0002c2b6_1;
      return 0;
    }
    if (param_2 != 0) {
      return 0xffff9f80;
    }
    param_1[3] = (int)&LAB_0002c23a_1;
    puVar1 = &LAB_0002c250_1;
  }
  param_1[4] = (int)puVar1;
  return 0;
}
