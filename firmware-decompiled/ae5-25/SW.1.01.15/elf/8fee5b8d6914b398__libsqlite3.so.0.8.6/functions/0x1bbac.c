// 功能：内部函数：作为内部辅助例程执行数据处理；调用 gettimeofday、CARRY4，读写参数对象字段，返回处理结果。
// 名称：FUN_0001bbac
// 地址：0x1bbac
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0001bbac(undefined4 param_1,int *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  timeval local_20;

  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  lVar1 = (longlong)local_20.tv_sec * 1000 + 0xbfc83e532200;
  uVar3 = (uint)lVar1;
  uVar2 = local_20.tv_usec / 1000;
  *param_2 = uVar3 + uVar2;
  param_2[1] = (int)((ulonglong)lVar1 >> 0x20) + ((int)uVar2 >> 0x1f) + (uint)CARRY4(uVar3,uVar2);
  return 0;
}
