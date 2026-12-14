// 功能：内部函数：作为内部辅助例程执行数据处理；调用 socket、FUN_0003bd58，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001b450
// 地址：0x1b450
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001b450(int param_1,int *param_2,int *param_3)

{
  int iVar1;

  if (*(int *)(param_1 + 0x17c) == 0) {
    iVar1 = socket(*param_2,param_2[1],param_2[2]);
    *param_3 = iVar1;
  }
  else {
    FUN_0003bd58(param_1,1);
    iVar1 = (**(code **)(param_1 + 0x17c))(*(undefined4 *)(param_1 + 0x180),0,param_2);
    *param_3 = iVar1;
    FUN_0003bd58(param_1,0);
    iVar1 = *param_3;
  }
  if (iVar1 == -1) {
    return 7;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0xc) + 0x308);
  if ((iVar1 != 0) && (*param_2 == 10)) {
    param_2[10] = iVar1;
  }
  return 0;
}
