// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 HMAC_CTX_free、FUN_000202fa、HMAC_Final，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000b1196
// 地址：0xb1196
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000b1196(undefined4 *param_1,uchar *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uchar *local_14;

  if (param_1 == (undefined4 *)0x0) {
    uVar1 = 0xfffffffe;
  }
  else {
    if ((param_2 == (uchar *)0x0) || (param_3 == (undefined4 *)0x0)) {
      local_14 = param_2;
      HMAC_CTX_free();
      FUN_000202fa(param_1,4);
    }
    else {
      local_14 = (uchar *)*param_3;
      iVar2 = HMAC_Final((HMAC_CTX *)*param_1,param_2,(uint *)&local_14);
      HMAC_CTX_free(*param_1);
      FUN_000202fa(param_1,4);
      if (iVar2 != 1) {
        return 0xffffffff;
      }
      *param_3 = local_14;
    }
    uVar1 = 0;
  }
  return uVar1;
}
