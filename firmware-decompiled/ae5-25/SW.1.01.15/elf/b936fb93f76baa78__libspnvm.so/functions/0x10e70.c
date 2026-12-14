// 功能：内部函数：作为内部辅助例程执行数据处理；调用 open64，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00010e70
// 地址：0x10e70
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00010e70(char *param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = open64(param_1,2);
  if (iVar1 < 0) {
    iVar1 = 0;
    uVar2 = 0xfffffffc;
  }
  else {
    uVar2 = 0;
  }
  *param_2 = iVar1;
  return uVar2;
}
