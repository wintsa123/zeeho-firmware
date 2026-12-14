// 功能：实现 mbedtls_cipher_set_iv：设置、写入或发送数据；调用 memcpy，操作全局量 LAB_0002c46a，根据条件分支处理，读写参数对象字段。
// 名称：mbedtls_cipher_set_iv
// 地址：0x2c43c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_cipher_set_iv(int *param_1,void *param_2,uint param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint __n;

  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) && (param_2 != (void *)0x0)) {
    if (0x10 < param_3) {
      return 0xffff9f80;
    }
    __n = param_3;
    if ((*(int *)(iVar2 + 0x14) << 0x1f < 0) || (__n = *(uint *)(iVar2 + 0x10), __n <= param_3)) {
      memcpy(param_1 + 10,param_2,__n);
      uVar1 = 0;
      param_1[0xe] = __n;
      goto LAB_0002c46a;
    }
  }
  uVar1 = 0xffff9f00;
LAB_0002c46a:
  return uVar1;
}
