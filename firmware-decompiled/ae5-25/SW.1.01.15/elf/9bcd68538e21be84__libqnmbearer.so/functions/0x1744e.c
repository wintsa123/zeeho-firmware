// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00012f78、FUN_0001730c、FUN_00012fc4、FUN_00017434，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001744e
// 地址：0x1744e
// 组件：libqnmbearer.so
// 反编译器：Ghidra 12.2

void FUN_0001744e(undefined4 param_1,int param_2,int param_3,undefined4 *param_4)

{
  int local_14;
  int iStack_10;

  iStack_10 = param_3;
  if (param_2 == 0) {
    if (param_3 == 0) {
      local_14 = *(int *)param_4[1];
      FUN_00012f78();
      FUN_0001730c(param_1,&local_14);
      FUN_00012fc4(&local_14);
    }
  }
  else if (param_2 == 0xc) {
    if (param_3 == 0) {
      local_14 = param_2;
      FUN_00017434();
    }
    else {
      *(undefined4 *)*param_4 = 0xffffffff;
    }
  }
  else if (((param_2 == 10) && (*(int *)param_4[1] == 0x1730d)) && (((int *)param_4[1])[1] == 0)) {
    *(undefined4 *)*param_4 = 0;
  }
  return;
}
