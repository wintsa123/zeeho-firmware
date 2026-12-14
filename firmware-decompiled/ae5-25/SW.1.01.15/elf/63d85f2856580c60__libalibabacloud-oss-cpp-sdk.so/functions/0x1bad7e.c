// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001be95c、FUN_001bdb38、FUN_001b8552、FUN_001bd2ec、operator_new，使用字符串 "collectComments"，读写参数对象字段，返回处理结果。
// 名称：FUN_001bad7e
// 地址：0x1bad7e
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

void * FUN_001bad7e(int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  undefined1 local_20;
  undefined1 local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  undefined1 local_19;
  undefined4 local_18;
  undefined1 local_11;

  uVar1 = FUN_001be95c(param_1 + 8,"collectComments");
  local_11 = FUN_001bdb38(uVar1);
  FUN_001b8552(&local_20);
  uVar1 = FUN_001be95c(param_1 + 8,"allowComments");
  local_20 = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"strictRoot");
  local_1f = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"allowDroppedNullPlaceholders");
  local_1e = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"allowNumericKeys");
  local_1d = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"allowSingleQuotes");
  local_1c = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"stackLimit");
  local_18 = FUN_001bd2ec(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"failIfExtra");
  local_1b = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"rejectDupKeys");
  local_1a = FUN_001bdb38(uVar1);
  uVar1 = FUN_001be95c(param_1 + 8,"allowSpecialFloats");
  local_19 = FUN_001bdb38(uVar1);
  pvVar2 = operator_new(0xac);
  FUN_001c4188(pvVar2,local_11,&local_20);
  return pvVar2;
}
