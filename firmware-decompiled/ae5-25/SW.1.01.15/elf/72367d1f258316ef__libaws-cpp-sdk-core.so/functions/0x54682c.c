// 功能：统一解析 HMAC 与 EVP_MD 符号并检查两侧结果是否成功；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_0054682c
// 地址：0x54682c
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

int FUN_0054682c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;

  iVar1 = FUN_0054630c(param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_00546786(iVar1,param_2);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
  }
  return iVar1;
}
