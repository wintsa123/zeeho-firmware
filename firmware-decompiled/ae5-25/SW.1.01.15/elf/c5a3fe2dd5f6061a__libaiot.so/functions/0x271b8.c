// 功能：实现 mbedtls_ssl_set_hs_psk：设置、写入或发送数据；调用 mbedtls_platform_zeroize、mbedtls_free、mbedtls_calloc、memcpy，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：mbedtls_ssl_set_hs_psk
// 地址：0x271b8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

undefined4 mbedtls_ssl_set_hs_psk(int param_1,void *param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;

  if (((param_2 == (void *)0x0) || (iVar3 = *(int *)(param_1 + 0x30), iVar3 == 0)) ||
     (0x40 < param_3)) {
    uVar2 = 0xffff8f00;
  }
  else {
    if (*(int *)(iVar3 + 8) != 0) {
      mbedtls_platform_zeroize
                (*(int *)(iVar3 + 8),*(undefined4 *)(iVar3 + 0xc),param_3,iVar3,param_4);
      mbedtls_free(*(void **)(*(int *)(param_1 + 0x30) + 8));
      *(undefined4 *)(*(int *)(param_1 + 0x30) + 0xc) = 0;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    pvVar1 = mbedtls_calloc(1,param_3);
    *(void **)(iVar3 + 8) = pvVar1;
    if (pvVar1 == (void *)0x0) {
      uVar2 = 0xffff8100;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x30);
      *(uint *)(iVar3 + 0xc) = param_3;
      memcpy(*(void **)(iVar3 + 8),param_2,param_3);
      uVar2 = 0;
    }
  }
  return uVar2;
}
