// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_00075878、DAT_00075874，根据条件分支处理，返回处理结果。
// 名称：FUN_00046664
// 地址：0x46664
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00046664(undefined4 param_1,int param_2)

{
  int iVar1;

  iVar1 = (*DAT_00075878)();
  if (param_2 != 0 && iVar1 == 0) {
    (*DAT_00075874)(param_1);
  }
  return iVar1;
}
