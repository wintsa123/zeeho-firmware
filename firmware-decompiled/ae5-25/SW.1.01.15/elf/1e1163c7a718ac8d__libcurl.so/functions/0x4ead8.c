// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004e9b0、strcspn，使用字符串 "\r \t/:#?!@{}[]\\$\'"^`*<>=;,+&()%"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0004ead8
// 地址：0x4ead8
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0004ead8(int param_1,char *param_2,size_t param_3,undefined4 param_4)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_3 == 0) {
    return 0xe;
  }
  if (*param_2 == '[') {
    uVar2 = FUN_0004e9b0(param_1 + 0x14,param_2,param_3,param_4);
    return uVar2;
  }
  sVar1 = strcspn(param_2," \r\n\t/:#?!@{}[]\\$\'\"^`*<>=;,+&()%");
  if (param_3 == sVar1) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x15;
  }
  return uVar2;
}
