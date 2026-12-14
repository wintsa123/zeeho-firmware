// 功能：新建 SHA1 哈希状态对象并绑定对应实现；入参 param_1，返回状态码（0 成功、-1 失败等）。
// 名称：aws_sha1_new
// 地址：0x54588a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_sha1_new(undefined4 param_1)

{
  undefined4 uVar1;

  uVar1 = (*DAT_00687840)(param_1);
  return uVar1;
}
