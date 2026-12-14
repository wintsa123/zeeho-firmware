// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_4202d3d4，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202d5bc
// 地址：0x4202d5bc
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

bool FUN_4202d5bc(int *param_1,int param_2,undefined1 param_3)

{
  int iVar1;

  iVar1 = FUN_4202d3d4(1,param_1,param_2);
  if (iVar1 != 0) {
    *(undefined1 *)(*param_1 + param_2) = param_3;
  }
  return iVar1 != 0;
}
