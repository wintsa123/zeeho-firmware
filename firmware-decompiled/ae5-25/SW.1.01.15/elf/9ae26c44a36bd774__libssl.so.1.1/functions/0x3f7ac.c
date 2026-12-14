// 功能：实现 SSL_CTX_add_server_custom_ext：设置、写入或发送数据；调用 CRYPTO_malloc、CRYPTO_free、SSL_CTX_ct_is_enabled、SSL_extension_supported、FUN_0003f114，使用字符串 "ssl/statem/extensions_cust.c"，并访问全局量 LAB_0003f81a，根据条件分支处理。
// 名称：SSL_CTX_add_server_custom_ext
// 地址：0x3f7ac
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_CTX_add_server_custom_ext
          (int param_1,uint param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
          undefined4 param_6,undefined4 param_7)

{
  undefined4 *ptr;
  undefined4 *ptr_00;
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;

  ptr = CRYPTO_malloc(0xc,"ssl/statem/extensions_cust.c",0x1a0);
  ptr_00 = CRYPTO_malloc(8,"ssl/statem/extensions_cust.c",0x1a2);
  if (ptr_00 == (undefined4 *)0x0 || ptr == (undefined4 *)0x0) {
    CRYPTO_free(ptr);
    CRYPTO_free(ptr_00);
    return 0;
  }
  iVar5 = *(int *)(param_1 + 0xbc);
  ptr[2] = param_4;
  *ptr = param_5;
  ptr[1] = param_3;
  *ptr_00 = param_7;
  ptr_00[1] = param_6;
  if (param_2 == 0x12) {
    iVar1 = SSL_CTX_ct_is_enabled(param_1);
    if (iVar1 != 0) goto LAB_0003f81a;
    SSL_extension_supported(0x12);
  }
  else {
    iVar1 = SSL_extension_supported(param_2);
    if ((iVar1 != 0) || (0xffff < param_2)) goto LAB_0003f81a;
  }
  iVar1 = FUN_0003f114(iVar5 + 0xf8,1,param_2,0);
  if ((iVar1 == 0) &&
     (pvVar2 = CRYPTO_realloc(*(void **)(iVar5 + 0xf8),*(int *)(iVar5 + 0xfc) * 0x24 + 0x24,
                              "ssl/statem/extensions_cust.c",0x183), pvVar2 != (void *)0x0)) {
    *(void **)(iVar5 + 0xf8) = pvVar2;
    iVar4 = *(int *)(iVar5 + 0xfc) * 0x24;
    puVar3 = (undefined4 *)((int)pvVar2 + iVar4);
    *puVar3 = 0;
    puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar3[4] = &LAB_0003f0bc_1;
    puVar3[5] = &LAB_0003f0dc_1;
    iVar1 = *(int *)(iVar5 + 0xfc);
    puVar3[7] = &LAB_0003f0f4_1;
    puVar3[2] = 0x1d0;
    puVar3[1] = 1;
    *(short *)((int)pvVar2 + iVar4) = (short)param_2;
    puVar3[6] = ptr;
    puVar3[8] = ptr_00;
    *(int *)(iVar5 + 0xfc) = iVar1 + 1;
    return 1;
  }
LAB_0003f81a:
  CRYPTO_free(ptr);
  CRYPTO_free(ptr_00);
  return 0;
}
