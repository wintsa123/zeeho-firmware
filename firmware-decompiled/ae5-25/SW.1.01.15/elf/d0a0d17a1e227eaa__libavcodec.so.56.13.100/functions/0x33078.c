// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：FUN_00033078
// 地址：0x33078
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

int FUN_00033078(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;

  iVar2 = 0;
  iVar1 = 1;
  while( true ) {
    iVar3 = iVar1 << 2;
    if ((int)param_2 < 3) break;
    if ((param_1 & (int)param_2 >> 1) == 0) {
      iVar3 = iVar1 << 1;
      param_2 = (int)param_2 >> 1;
    }
    else {
      param_2 = (int)param_2 >> 2;
      if (((param_1 & param_2) == 0) != param_3) {
        iVar1 = -iVar1;
      }
      iVar2 = iVar2 + iVar1;
    }
    iVar1 = iVar3;
  }
  return iVar1 * (param_1 & 1) + iVar2;
}
