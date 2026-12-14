// 功能：OpenSSL HMAC 更新/完成包装：调用 HMAC_Update/HMAC_Final 输出认证标签；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00547d6c
// 地址：0x547d6c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00547d6c(int param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint local_10;
  undefined4 local_c;

  if (*(char *)(param_1 + 0xc) == '\x01') {
    local_c = *(undefined4 *)(param_1 + 0x10);
    local_10 = param_2[2] - *param_2;
    if (local_10 < *(uint *)(param_1 + 8)) {
      uVar1 = FUN_00547bac(4);
    }
    else {
      iVar2 = (**(code **)(g_aws_openssl_hmac_ctx_table + 0x18))
                        (local_c,param_2[1] + *param_2,&local_10);
      if (iVar2 == 0) {
        *(undefined1 *)(param_1 + 0xc) = 0;
        uVar1 = FUN_00547bac(0x22);
      }
      else {
        *(undefined1 *)(param_1 + 0xc) = 0;
        *param_2 = *param_2 + *(int *)(param_1 + 8);
        uVar1 = 0;
      }
    }
  }
  else {
    uVar1 = FUN_00547bac(0x26);
  }
  return uVar1;
}
