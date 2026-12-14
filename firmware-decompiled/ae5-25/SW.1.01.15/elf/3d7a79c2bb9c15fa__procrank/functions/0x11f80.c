// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek、__errno_location、read，根据条件分支处理，返回处理结果。
// 名称：FUN_00011f80
// 地址：0x11f80
// 组件：procrank
// 反编译器：Ghidra 12.2

int FUN_00011f80(int *param_1,undefined4 param_2,int param_3,undefined4 param_4,void *param_5)

{
  __off_t _Var1;
  int *piVar2;
  ssize_t sVar3;
  int iVar4;

  if ((param_1 == (int *)0x0) || (param_5 == (void *)0x0)) {
    iVar4 = -1;
  }
  else {
    _Var1 = lseek(*param_1,param_3 << 3,0);
    if (_Var1 == -1) {
      piVar2 = __errno_location();
      iVar4 = *piVar2;
    }
    else {
      sVar3 = read(*param_1,param_5,8);
      if (sVar3 < 8) {
        piVar2 = __errno_location();
        iVar4 = *piVar2;
      }
      else {
        iVar4 = 0;
      }
    }
  }
  return iVar4;
}
