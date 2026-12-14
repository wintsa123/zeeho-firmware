// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00220324、FUN_0021f2b8，返回处理结果。
// 名称：FUN_00220278
// 地址：0x220278
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00220278(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = param_1;
  uVar1 = FUN_00220324(&local_c);
  uVar1 = FUN_0021f2b8(uVar1);
  return uVar1;
}
