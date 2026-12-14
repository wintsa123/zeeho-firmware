// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0002963a、FUN_00020326，使用字符串 "eng_list.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006df06
// 地址：0x6df06
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_0006df06(int param_1)

{
  if (param_1 != 0) {
    FUN_0002963a(param_1 + 0x58,1,0x1e,"eng_list.c",0x1af);
  }
  else {
    FUN_00020326(0x26,0xbe,0x43,"eng_list.c",0x1ac);
  }
  return param_1 != 0;
}
