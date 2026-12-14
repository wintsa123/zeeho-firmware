// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_418dc2da、FUN_418dc6c0、FUN_419124f4、FUN_418db23c、FUN_4189290c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_418e5b16
// 地址：0x418e5b16
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_418e5b16(undefined4 *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iStack_14;

  puVar2 = param_1;
  iStack_14 = param_2;
  piVar1 = (int *)FUN_418dc2da(param_3);
  if (*piVar1 == 0) {
    FUN_418dc6c0(&iStack_14,param_3,1,0xffffffff,puVar2);
    FUN_419124f4(param_1,param_2 + 0x14,&iStack_14);
  }
  else {
    if (*piVar1 != 1) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0xffffffff;
      param_1[3] = 0xffffffff;
      return param_1;
    }
    FUN_418dc6c0(&iStack_14,param_3,1,0xffffffff,puVar2);
    FUN_418db23c(param_1,param_2 + 0xac,&iStack_14);
  }
  FUN_4189290c(&iStack_14);
  return param_1;
}
