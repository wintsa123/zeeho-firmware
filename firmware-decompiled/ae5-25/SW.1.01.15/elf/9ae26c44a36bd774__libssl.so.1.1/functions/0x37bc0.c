// 功能：实现 SSL_verify_client_post_handshake：检查条件或比较数据并返回判断结果；调用 ERR_put_error、SSL_is_init_finished、FUN_0004c048、FUN_000428e0，使用字符串 "ssl/ssl_lib.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：SSL_verify_client_post_handshake
// 地址：0x37bc0
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 SSL_verify_client_post_handshake(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  if ((*(int *)((*(int **)(param_1 + 4))[0x19] + 0x30) << 0x1c < 0) ||
     (iVar1 = **(int **)(param_1 + 4), iVar1 < 0x304 || iVar1 == 0x10000)) {
    uVar2 = 0;
    ERR_put_error(0x14,0x268,0x10a,"ssl/ssl_lib.c",0x1556);
  }
  else {
    if (*(int *)(param_1 + 0x1c) == 0) {
      ERR_put_error(0x14,0x268,0x11c,"ssl/ssl_lib.c",0x155a);
      return 0;
    }
    iVar1 = SSL_is_init_finished();
    if (iVar1 == 0) {
      ERR_put_error(0x14,0x268,0x79,"ssl/ssl_lib.c",0x155f);
      uVar2 = 0;
    }
    else {
      switch(*(undefined4 *)(param_1 + 0x5dc)) {
      case 0:
        uVar2 = 0;
        ERR_put_error(0x14,0x268,0x117,"ssl/ssl_lib.c",0x1565);
        break;
      default:
        uVar2 = 0;
        ERR_put_error(0x14,0x268,0x44,"ssl/ssl_lib.c",0x1569);
        break;
      case 2:
        *(undefined4 *)(param_1 + 0x5dc) = 3;
        iVar1 = FUN_0004c048(param_1);
        if (iVar1 == 0) {
          *(undefined4 *)(param_1 + 0x5dc) = 2;
          ERR_put_error(0x14,0x268,0x11b,"ssl/ssl_lib.c",0x157a);
          uVar2 = 0;
        }
        else {
          FUN_000428e0(param_1,1);
          uVar2 = 1;
        }
        break;
      case 3:
        uVar2 = 0;
        ERR_put_error(0x14,0x268,0x11d,"ssl/ssl_lib.c",0x156e);
        break;
      case 4:
        uVar2 = 0;
        ERR_put_error(0x14,0x268,0x11e,"ssl/ssl_lib.c",0x1571);
      }
    }
  }
  return uVar2;
}
