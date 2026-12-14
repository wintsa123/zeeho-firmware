// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fflush，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00071e40
// 地址：0x71e40
// 组件：gocsdk
// 反编译器：Ghidra 12.2

int FUN_00071e40(int param_1)

{
  int iVar1;

  if (*(FILE **)(param_1 + 0xc) == (FILE *)0x0) {
    return -1;
  }
  iVar1 = fflush(*(FILE **)(param_1 + 0xc));
  return iVar1;
}
