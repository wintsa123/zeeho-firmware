// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a90b0、FUN_000935d0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008a870
// 地址：0x8a870
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0008a870(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if (param_1 < param_7) {
    iVar1 = 1;
    do {
      iVar3 = iVar1;
      iVar1 = FUN_000a90b0(param_7,iVar3 + 1);
      iVar2 = (iVar1 - 2U & 0xfffffffe) + 2;
      if (7 < iVar2) {
        iVar2 = 8;
      }
      iVar1 = iVar3 + 1;
    } while (param_1 < param_7 - iVar3 * iVar2);
    iVar1 = 0;
    do {
      param_6 = param_6 - iVar2;
      iVar1 = iVar1 + 1;
      FUN_000935d0(param_2,param_3,param_6);
      FUN_000935d0(param_4,param_5,1);
    } while (iVar1 != iVar3);
  }
  return;
}
