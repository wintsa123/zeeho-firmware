// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00023c78
// 地址：0x23c78
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

uint FUN_00023c78(int *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;

  uVar1 = param_1[1];
  bVar3 = param_2 <= uVar1;
  if (bVar3) {
    param_1[1] = param_2;
    param_3 = *param_1;
    uVar2 = 0;
    uVar1 = uVar2;
  }
  else {
    uVar2 = 0x2b;
  }
  if (bVar3) {
    *(char *)(param_3 + param_2) = (char)uVar1;
  }
  return uVar2;
}
