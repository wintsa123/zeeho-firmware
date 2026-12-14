// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek、read、__errno_location、errno2result，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bbf0
// 地址：0x1bbf0
// 组件：libdirect-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bbf0(int param_1,size_t param_2,__off_t param_3,void *param_4,int *param_5)

{
  __off_t _Var1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 uVar4;

  _Var1 = lseek(*(int *)(param_1 + 8),param_3,1);
  if (-1 < _Var1) {
    sVar2 = read(*(int *)(param_1 + 8),param_4,param_2);
    if (sVar2 == -1) {
      piVar3 = __errno_location();
      if (*piVar3 == 0xb) {
        sVar2 = 0;
        uVar4 = 0x192fa3b5;
      }
      else {
        uVar4 = errno2result();
        sVar2 = 0;
      }
    }
    else {
      uVar4 = 0x192fa3c8;
      if (sVar2 != 0) {
        uVar4 = 0;
      }
    }
    _Var1 = lseek(*(int *)(param_1 + 8),-sVar2 - param_3,1);
    if (-1 < _Var1) {
      if (param_5 != (int *)0x0) {
        *param_5 = sVar2;
      }
      return uVar4;
    }
  }
  return 0x192fa3a9;
}
