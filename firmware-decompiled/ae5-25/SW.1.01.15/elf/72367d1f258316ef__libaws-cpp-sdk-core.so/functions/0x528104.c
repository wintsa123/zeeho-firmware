// 功能：s2nccs 发送；入参 param_1，主要调用 FUN_00484bca，并写入 p1+0x60c 字段，返回状态码（0 成功、-1 失败等）。
// 名称：FUN_00528104
// 地址：0x528104
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00528104(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00484bca(param_1 + 0x60c,1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
