// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000226a0、FUN_000226ee，使用字符串 "Looper"，读写参数对象字段。
// 名称：FUN_000247b4
// 地址：0x247b4
// 组件：resourcemanager
// 反编译器：Ghidra 12.2

void FUN_000247b4(int param_1,char *param_2)

{
  undefined1 auStack_44 [52];

  FUN_000226a0(auStack_44,"Looper","setName",1);
  std::__cxx11::string::operator=((string *)(param_1 + 0x50),param_2);
  FUN_000226ee(auStack_44);
  return;
}
