// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e08、FUN_00010e18、FUN_00011134，根据条件分支处理，包含循环遍历。
// 名称：FUN_000113a0
// 地址：0x113a0
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_000113a0(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  if (param_3 == param_2) {
    return;
  }
  do {
    iVar1 = FUN_00010e08(param_1,param_3);
    if (0 < iVar1) {
      iVar3 = 0x7fffffff - iVar1;
      iVar4 = iVar3;
      if (0xfe < iVar3) {
        iVar4 = 0xff;
      }
      if (iVar3 != 0) {
        iVar3 = 0;
        do {
          iVar2 = FUN_00010e18(param_1,iVar1 + iVar3);
          iVar3 = iVar3 + 1;
          if (iVar2 == param_3) {
            return;
          }
        } while (iVar3 < iVar4);
      }
    }
    iVar1 = FUN_00010e18(param_1,param_3);
    FUN_00011134(param_1,param_3);
    param_3 = iVar1;
  } while (param_2 != iVar1);
  return;
}
