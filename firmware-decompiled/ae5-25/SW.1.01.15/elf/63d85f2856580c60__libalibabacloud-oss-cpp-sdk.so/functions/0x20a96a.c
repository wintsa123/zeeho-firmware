// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0020aa3c、FUN_0020a5fa、FUN_0020aa54，读写参数对象字段。
// 名称：FUN_0020a96a
// 地址：0x20a96a
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void FUN_0020a96a(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;

  uVar1 = FUN_0020aa3c(param_1 + 0xc);
  uVar2 = FUN_0020a5fa(param_1);
  FUN_0020aa54(uVar1,uVar2);
  return;
}
