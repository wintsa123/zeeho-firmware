// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00010e18、SBORROW4、FUN_00010e08、FUN_00010f90、FUN_00010f80，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00011134
// 地址：0x11134
// 组件：libdatrie.so.1.0.2
// 反编译器：Ghidra 12.2

void FUN_00011134(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;

  iVar1 = FUN_00010e18(param_1,1);
  iVar3 = -iVar1;
  bVar4 = SBORROW4(iVar1,-1);
  iVar2 = iVar1 + 1;
  if (iVar1 != -1) {
    bVar4 = SBORROW4(iVar3,param_2);
    iVar2 = iVar3 - param_2;
  }
  if (iVar2 < 0 != bVar4) {
    do {
      iVar1 = FUN_00010e18(param_1,iVar3);
      iVar3 = -iVar1;
      bVar4 = SBORROW4(iVar1,-1);
      iVar2 = iVar1 + 1;
      if (iVar1 != -1) {
        bVar4 = SBORROW4(param_2,iVar3);
        iVar2 = param_2 + iVar1;
      }
    } while ((iVar1 != -1 && param_2 != iVar3) && iVar2 < 0 == bVar4);
  }
  iVar2 = FUN_00010e08(param_1,iVar3);
  FUN_00010f90(param_1,param_2,iVar1);
  FUN_00010f80(param_1,param_2,iVar2);
  FUN_00010f90(param_1,-iVar2,-param_2);
  FUN_00010f80(param_1,iVar3,-param_2);
  return;
}
