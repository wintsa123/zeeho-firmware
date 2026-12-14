// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getrusage，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41e033ac
// 地址：0x41e033ac
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41e033ac(int *param_1,__rusage_who_t param_2)

{
  int iVar1;
  undefined4 uVar2;
  rusage local_60;

  iVar1 = getrusage(param_2,&local_60);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
    param_1[5] = local_60.ru_majflt;
    *param_1 = local_60.ru_utime.tv_sec * 0x3c + (local_60.ru_utime.tv_usec * 0x3c) / 1000000;
    param_1[1] = local_60.ru_stime.tv_sec * 0x3c + (local_60.ru_stime.tv_usec * 0x3c) / 1000000;
    param_1[6] = local_60.ru_minflt;
    param_1[7] = local_60.ru_nswap;
    param_1[2] = local_60.ru_idrss + local_60.ru_isrss;
    param_1[8] = local_60.ru_inblock;
    param_1[9] = local_60.ru_oublock;
  }
  return uVar2;
}
