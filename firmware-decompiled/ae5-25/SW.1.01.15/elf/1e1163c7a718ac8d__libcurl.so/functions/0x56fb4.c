// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0005610c、FUN_0001cc04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00056fb4
// 地址：0x56fb4
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_00056fb4(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_14 [2];

  iVar1 = FUN_0005610c(local_14,*(undefined1 *)(param_2 + 0xb94),*(undefined4 *)(param_1 + 0xc));
  if (iVar1 == 0) {
    FUN_0001cc04(param_1,local_14[0]);
    return 0;
  }
  return iVar1;
}
