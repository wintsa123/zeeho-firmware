// 功能：客户端其它密钥交换处理分支：调用对应辅助函数生成/解密预主密钥并保存结果；入参 param_1、param_2，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_005340c8
// 地址：0x5340c8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_005340c8(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00509194(param_1 + 0x24c,param_1 + 0x60c,param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = FUN_0050af3c(param_1 + 0x24c);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
