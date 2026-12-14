// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 ASYNC_WAIT_CTX_new、ASYNC_start_job、ERR_put_error，使用字符串 "ssl/ssl_lib.c"，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_00032d80
// 地址：0x32d80
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00032d80(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_14;

  iVar1 = *(int *)(param_1 + 0xf30);
  if (iVar1 == 0) {
    iVar1 = ASYNC_WAIT_CTX_new();
    *(int *)(param_1 + 0xf30) = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = ASYNC_start_job(param_1 + 0xf2c,iVar1,&local_14,param_3,param_2,0x14);
  switch(uVar2) {
  case 0:
    *(undefined4 *)(param_1 + 0x14) = 1;
    ERR_put_error(0x14,0x185,0x195,"ssl/ssl_lib.c",0x685);
    return 0xffffffff;
  case 1:
    *(undefined4 *)(param_1 + 0x14) = 6;
    return 0xffffffff;
  case 2:
    *(undefined4 *)(param_1 + 0x14) = 5;
    return 0xffffffff;
  case 3:
    *(undefined4 *)(param_1 + 0xf2c) = 0;
    break;
  default:
    *(undefined4 *)(param_1 + 0x14) = 1;
    ERR_put_error(0x14,0x185,0x44,"ssl/ssl_lib.c",0x692);
    local_14 = 0xffffffff;
  }
  return local_14;
}
