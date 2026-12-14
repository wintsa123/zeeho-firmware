// 功能：内部函数：作为内部辅助例程处理加解密/TLS相关逻辑；调用 BIO_get_data、BIO_clear_flags、FUN_00033fa0、SSL_get_error、time，按多分支选择处理路径，返回处理结果。
// 名称：FUN_00022284
// 地址：0x22284
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

int FUN_00022284(BIO *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined4 *puVar1;
  int ret_code;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  SSL *s;

  ret_code = 0;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)BIO_get_data();
    s = (SSL *)*puVar1;
    BIO_clear_flags(param_1,0xf);
    ret_code = FUN_00033fa0(s,param_2,param_3,param_4);
    iVar2 = SSL_get_error(s,ret_code);
    switch(iVar2) {
    case 0:
      if ((puVar1[2] == 0) ||
         (iVar3 = *param_4, iVar5 = puVar1[3], puVar1[3] = iVar5 + iVar3,
         (uint)(iVar5 + iVar3) <= (uint)puVar1[2])) {
        if ((puVar1[4] != 0) && (uVar4 = time((time_t *)0x0), (uint)(puVar1[5] + puVar1[4]) < uVar4)
           ) {
          puVar1[5] = uVar4;
          puVar1[1] = puVar1[1] + 1;
          SSL_renegotiate(s);
        }
      }
      else {
        puVar1[3] = 0;
        puVar1[1] = puVar1[1] + 1;
        SSL_renegotiate(s);
      }
      break;
    default:
      iVar2 = 0;
      break;
    case 2:
      BIO_set_flags(param_1,9);
      iVar2 = 0;
      break;
    case 3:
      BIO_set_flags(param_1,10);
      iVar2 = 0;
      break;
    case 4:
      BIO_set_flags(param_1,0xc);
      iVar2 = 1;
      break;
    case 7:
      BIO_set_flags(param_1,0xc);
      iVar2 = 2;
    }
    BIO_set_retry_reason(param_1,iVar2);
  }
  return ret_code;
}
