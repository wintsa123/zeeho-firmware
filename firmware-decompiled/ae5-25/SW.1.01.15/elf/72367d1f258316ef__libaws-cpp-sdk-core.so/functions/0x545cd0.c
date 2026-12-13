// 功能：功能未能确认；可见对 aws_sha256_hmac_new、aws_hmac_update 的调用。
// 名称：aws_sha256_hmac_compute
// 地址：0x545cd0
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4
aws_sha256_hmac_compute
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
          undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = aws_sha256_hmac_new(param_1,param_2);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    iVar2 = aws_hmac_update(iVar1,param_3);
    if (iVar2 == 0) {
      iVar2 = aws_hmac_finalize(iVar1,param_4,param_5);
      if (iVar2 == 0) {
        aws_hmac_destroy(iVar1);
        uVar3 = 0;
      }
      else {
        aws_hmac_destroy(iVar1);
        uVar3 = 0xffffffff;
      }
    }
    else {
      aws_hmac_destroy(iVar1);
      uVar3 = 0xffffffff;
    }
  }
  return uVar3;
}
