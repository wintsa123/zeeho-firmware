// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41d89e98、FUN_41d8a068，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_41dd7aa0
// 地址：0x41dd7aa0
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_41dd7aa0(undefined4 param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint local_18;
  undefined4 local_14;

  iVar1 = FUN_41d89e98(param_1,param_2,&local_14,&local_18,0);
  if (iVar1 != 0) {
    return 0;
  }
  if (local_18 < 2) {
    *param_3 = local_18;
    return local_14;
  }
  FUN_41d8a068(local_14);
  return 0;
}
