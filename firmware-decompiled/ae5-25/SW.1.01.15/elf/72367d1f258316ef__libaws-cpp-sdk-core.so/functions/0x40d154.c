// 功能：创建 AWS 签名状态：校验签名配置、分配 0x1b0 字节、拷贝配置、持有凭据提供者/凭据、初始化多组缓冲与签名结果，并格式化过期时间字符串。
// 名称：aws_signing_state_new
// 地址：0x40d154
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 *
aws_signing_state_new
          (undefined4 param_1,void *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5
          )

{
  int iVar1;
  undefined4 *puVar2;

  iVar1 = aws_validate_aws_signing_config_aws(param_2);
  if ((iVar1 == 0) &&
     (puVar2 = (undefined4 *)aws_mem_calloc(param_1,1,0x1b0), puVar2 != (undefined4 *)0x0)) {
    *puVar2 = param_1;
    memcpy(puVar2 + 4,param_2,0xb0);
    if (puVar2[0x2c] != 0) {
      aws_credentials_provider_acquire(puVar2[0x2c]);
    }
    if (puVar2[0x2b] != 0) {
      aws_credentials_acquire(puVar2[0x2b]);
    }
    iVar1 = aws_byte_buf_init_cache_and_update_cursors
                      (puVar2 + 0x30,param_1,puVar2 + 7,puVar2 + 9,puVar2 + 0x28,0);
    if (iVar1 == 0) {
      puVar2[1] = param_3;
      puVar2[2] = param_4;
      puVar2[3] = param_5;
      iVar1 = aws_signing_result_init(puVar2 + 0x34,param_1);
      if (((((iVar1 == 0) && (iVar1 = aws_byte_buf_init(puVar2 + 0x38,param_1,0x400), iVar1 == 0))
           && (iVar1 = aws_byte_buf_init(puVar2 + 0x3c,param_1,0x100), iVar1 == 0)) &&
          ((((iVar1 = aws_byte_buf_init(puVar2 + 0x40,param_1,0x100), iVar1 == 0 &&
             (iVar1 = aws_byte_buf_init(puVar2 + 0x44,param_1,0x400), iVar1 == 0)) &&
            ((iVar1 = aws_byte_buf_init(puVar2 + 0x48,param_1,0x40), iVar1 == 0 &&
             ((iVar1 = aws_byte_buf_init(puVar2 + 0x4c,param_1,0x80), iVar1 == 0 &&
              (iVar1 = aws_byte_buf_init(puVar2 + 0x50,param_1,0x95), iVar1 == 0)))))) &&
           (iVar1 = aws_byte_buf_init(puVar2 + 0x54,param_1,100), iVar1 == 0)))) &&
         (((iVar1 = aws_byte_buf_init(puVar2 + 0x58,param_1,0x40), iVar1 == 0 &&
           (iVar1 = aws_byte_buf_init(puVar2 + 0x5c,param_1,0x40), iVar1 == 0)) &&
          (iVar1 = aws_byte_buf_init(puVar2 + 0x60,param_1,0x100), iVar1 == 0)))) {
        snprintf((char *)(puVar2 + 100),0x20,"%llu",&DAT_0059b7c0,
                 *(undefined4 *)((int)param_2 + 0xa8),*(undefined4 *)((int)param_2 + 0xac));
        return puVar2;
      }
    }
    aws_signing_state_destroy(puVar2);
  }
  return (undefined4 *)0x0;
}
