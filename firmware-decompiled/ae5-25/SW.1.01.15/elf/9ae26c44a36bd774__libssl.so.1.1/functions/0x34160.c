// 功能：实现 SSL_key_update：设置、写入或发送数据；调用 ERR_put_error、SSL_is_init_finished、FUN_000428e0，使用字符串 "ssl/ssl_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：SSL_key_update
// 地址：0x34160
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_key_update(int param_1,uint param_2)

{
  int iVar1;

  if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
     (iVar1 = **(int **)(param_1 + 4), iVar1 < 0x304 || iVar1 == 0x10000)) {
    ERR_put_error(0x14,0x203,0x10a,"ssl/ssl_lib.c",0x825);
  }
  else {
    if (1 < param_2) {
      ERR_put_error(0x14,0x203,0x78,"ssl/ssl_lib.c",0x82b);
      return 0;
    }
    iVar1 = SSL_is_init_finished();
    if (iVar1 != 0) {
      FUN_000428e0(param_1);
      *(uint *)(param_1 + 0x5d8) = param_2;
      return 1;
    }
    ERR_put_error(0x14,0x203,0x79,"ssl/ssl_lib.c",0x830);
  }
  return 0;
}
