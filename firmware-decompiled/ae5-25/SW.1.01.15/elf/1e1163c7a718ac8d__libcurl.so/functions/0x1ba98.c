// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00039600、FUN_0003bd58、close，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001ba98
// 地址：0x1ba98
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ba98(undefined4 param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;

  param_3 = param_3 & 1;
  if (param_2 == 0) {
    param_3 = 0;
  }
  if (param_3 == 0) {
    if (param_2 != 0) {
      FUN_00039600(param_1,param_4);
    }
  }
  else {
    if (*(int *)(param_2 + 0x30) != 0) {
      FUN_00039600(param_1,param_4);
      FUN_0003bd58(param_1,1);
      uVar1 = (**(code **)(param_2 + 0x30))(*(undefined4 *)(param_2 + 0x34),param_4);
      FUN_0003bd58(param_1,0);
      return uVar1;
    }
    FUN_00039600(param_1,param_4);
  }
  close(param_4);
  return 0;
}
