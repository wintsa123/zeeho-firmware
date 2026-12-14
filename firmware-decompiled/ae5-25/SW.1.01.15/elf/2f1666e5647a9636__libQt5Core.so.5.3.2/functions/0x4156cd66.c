// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4156fdd8、FUN_4156f268，操作全局量 DAT_4178d698，根据条件分支处理，读写参数对象字段。
// 名称：FUN_4156cd66
// 地址：0x4156cd66
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_4156cd66(int param_1)

{
  FUN_4156fdd8();
  FUN_4156f268(param_1 + 8);
  if (DAT_4178d698 == -1) {
    DAT_4178d698 = -2;
  }
  return param_1;
}
