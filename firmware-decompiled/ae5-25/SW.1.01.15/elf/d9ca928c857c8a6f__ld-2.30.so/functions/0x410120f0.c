// 功能：内部函数：作为内部辅助例程执行数据处理；调用 coprocessor_loadlong，操作全局量 DAT_41028940，根据条件分支处理，读写参数对象字段。
// 名称：FUN_410120f0
// 地址：0x410120f0
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

int FUN_410120f0(int param_1,int param_2)

{
  undefined4 in_cr10;
  undefined4 in_cr11;
  undefined4 in_cr12;
  undefined4 in_cr13;
  undefined4 in_cr14;
  undefined4 in_cr15;

  if ((DAT_41028940 & 0x200) != 0) {
    coprocessor_loadlong(1,in_cr10,param_1 + 0x68);
    coprocessor_loadlong(1,in_cr11,param_1 + 0x70);
    coprocessor_loadlong(1,in_cr12,param_1 + 0x78);
    coprocessor_loadlong(1,in_cr13,param_1 + 0x80);
    coprocessor_loadlong(1,in_cr14,param_1 + 0x88);
    coprocessor_loadlong(1,in_cr15,param_1 + 0x90);
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  return param_2;
}
