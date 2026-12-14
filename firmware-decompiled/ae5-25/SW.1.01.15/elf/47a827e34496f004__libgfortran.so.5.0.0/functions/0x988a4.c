// 功能：内部函数：作为内部辅助例程执行数据处理；调用 read、__errno_location，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_000988a4
// 地址：0x988a4
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t FUN_000988a4(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  int *piVar2;
  size_t __nbytes;
  size_t sVar3;

  sVar3 = param_3;
  if ((int)param_3 < 0x7ffff001) {
    do {
      sVar1 = read(*(int *)(param_1 + 0x30),param_2,param_3);
      if (sVar1 != -1) {
        return sVar1;
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  else {
    do {
      while( true ) {
        __nbytes = sVar3;
        if (0x7fffefff < (int)sVar3) {
          __nbytes = 0x7ffff000;
        }
        sVar1 = read(*(int *)(param_1 + 0x30),param_2,__nbytes);
        if (sVar1 == -1) break;
        sVar3 = sVar3 - sVar1;
        param_2 = (void *)((int)param_2 + sVar1);
        if ((int)sVar3 < 1) {
          return param_3 - sVar3;
        }
      }
      piVar2 = __errno_location();
    } while (*piVar2 == 4);
  }
  return -1;
}
