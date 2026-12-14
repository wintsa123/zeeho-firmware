// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_000a8ab8、FUN_0006dc84，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0006dcb0
// 地址：0x6dcb0
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0006dcb0(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *local_1c [2];

  local_1c[0] = (int *)0x0;
  if (param_1 == (int *)0x0) {
    return 0x80;
  }
  piVar1 = (int *)thunk_FUN_000a8ab8(1,0x54);
  local_1c[0] = piVar1;
  if (piVar1 != (int *)0x0) {
    iVar2 = thunk_FUN_000a8ab8(param_2 + 1,4);
    piVar1[8] = iVar2;
    if (iVar2 != 0) {
      *local_1c[0] = param_2;
      *param_1 = (int)local_1c[0];
      return 0;
    }
  }
  FUN_0006dc84(local_1c);
  return 0x800;
}
