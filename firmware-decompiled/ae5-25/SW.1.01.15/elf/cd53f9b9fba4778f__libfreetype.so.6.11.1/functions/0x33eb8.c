// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00033824、FT_MulDiv，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00033eb8
// 地址：0x33eb8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00033eb8(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  piVar3 = param_4;
  FUN_00033824();
  if (*(int *)(param_1 + 300) != *(int *)(param_1 + 0x130)) {
    if (*param_4 == 0) {
      iVar2 = param_4[1];
    }
    else {
      iVar1 = FT_MulDiv();
      iVar2 = param_4[1];
      *param_4 = iVar1;
    }
    if (iVar2 != 0) {
      iVar2 = FT_MulDiv(*param_4,*(undefined4 *)(param_1 + 300),*(undefined4 *)(param_1 + 0x130),
                        iVar2,piVar3);
      param_4[1] = iVar2;
      return 0;
    }
  }
  return 0;
}
