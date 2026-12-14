// 功能：一次性计算 SHA256 HMAC：新建上下文、更新数据、输出并释放；入参 param_1、param_2、param_3、param_4、param_5，主要调用 aws_sha256_hmac_new、aws_hmac_update、aws_hmac_finalize、aws_hmac_destroy，返回状态码（0 成功、-1 失败等）。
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
