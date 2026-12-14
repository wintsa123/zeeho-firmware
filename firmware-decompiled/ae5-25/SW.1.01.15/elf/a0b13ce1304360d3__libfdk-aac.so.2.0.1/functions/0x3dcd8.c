// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8ab8、FUN_0003dcbc、FUN_000a8b30，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0003dcd8
// 地址：0x3dcd8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dcd8(int *param_1)

{
  int local_14 [2];

  local_14[0] = 0;
  if ((param_1 == (int *)0x0) || (local_14[0] = FUN_000a8ab8(1,0x180), local_14[0] == 0)) {
    FUN_0003dcbc(local_14);
    return 0xffffffff;
  }
  FUN_000a8b30(local_14[0],0x180);
  *param_1 = local_14[0];
  return 0;
}
