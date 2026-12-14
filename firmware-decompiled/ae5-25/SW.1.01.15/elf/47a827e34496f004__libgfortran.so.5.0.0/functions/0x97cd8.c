// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ca9c、CARRY4、FUN_0009ca30、_gfortran_generate_error，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00097cd8
// 地址：0x97cd8
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

int FUN_00097cd8(int param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint local_18;
  int iStack_14;

  local_18 = param_3;
  iStack_14 = param_4;
  if (*(int *)(param_1 + 0x3c) == 0) {
    if (*(int *)(param_1 + 0x28) == 0) {
      uVar1 = FUN_0009ca9c();
      local_18 = param_3 + uVar1;
      iStack_14 = param_4 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_3,uVar1);
    }
    else {
      FUN_0009ca30();
    }
  }
  pcVar3 = *(code **)(**(int **)(param_1 + 4) + 0x14);
  iVar2 = (*pcVar3)(*(int **)(param_1 + 4),pcVar3,local_18,iStack_14);
  if (iVar2 == 0) {
    *(undefined4 *)(param_1 + 0x24) = 1;
    *(undefined4 *)(param_1 + 0x44) = 2;
    return 0;
  }
  _gfortran_generate_error(param_5,5000,0);
  return iVar2;
}
