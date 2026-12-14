// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00076606、FUN_000765e8，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00076e6a
// 地址：0x76e6a
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00076e6a(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;

  if ((param_1 == (int *)0x0) || (param_2 == 0)) {
    bVar2 = false;
  }
  else {
    if ((param_2 != *param_1) && (iVar1 = FUN_00076606(param_2), iVar1 != 0)) {
      FUN_000765e8(*param_1);
      *param_1 = iVar1;
    }
    bVar2 = *param_1 != 0;
  }
  return bVar2;
}
