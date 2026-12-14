// 功能：实现 ftime：处理相关业务逻辑；调用 gettimeofday，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：ftime
// 地址：0x41ddb068
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 ftime(int *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  timeval local_18;
  timezone local_10;

  iVar2 = gettimeofday(&local_18,&local_10);
  if (iVar2 < 0) {
    uVar3 = 0xffffffff;
  }
  else {
    *param_1 = local_18.tv_sec;
    *(undefined2 *)((int)param_1 + 6) = (undefined2)local_10.tz_minuteswest;
    uVar1 = (local_18.tv_usec + 500) / 1000;
    *(short *)(param_1 + 1) = (short)uVar1;
    if ((uVar1 & 0xffff) == 1000) {
      *param_1 = local_18.tv_sec + 1;
      *(undefined2 *)(param_1 + 1) = 0;
    }
    uVar3 = 0;
    *(undefined2 *)(param_1 + 2) = (undefined2)local_10.tz_dsttime;
  }
  return uVar3;
}
