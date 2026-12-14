// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FT_Get_Sfnt_Table，根据条件分支处理，返回处理结果。
// 名称：FUN_0001b4b8
// 地址：0x1b4b8
// 组件：libqoffscreen.so
// 反编译器：Ghidra 12.2

int FUN_0001b4b8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  iVar1 = FT_Get_Sfnt_Table(*param_1,2,param_3,param_4,param_4);
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = (int)*(short *)(iVar1 + 8);
  }
  return iVar2;
}
