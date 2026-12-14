// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_42055d04，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_42055e88
// 地址：0x42055e88
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

undefined4 FUN_42055e88(int param_1,int param_2)

{
  int iVar1;
  undefined4 local_18;
  int local_14;

  local_18 = 0;
  local_14 = 0;
  iVar1 = FUN_42055d04(param_1,param_2,&local_18,&local_14);
  if ((iVar1 == 0) || ((local_14 != param_2 && (*(char *)(param_1 + local_14) != '\0')))) {
    return 0;
  }
  return local_18;
}
