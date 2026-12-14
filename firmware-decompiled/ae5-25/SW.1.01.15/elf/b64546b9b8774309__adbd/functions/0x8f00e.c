// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326，使用字符串 "ec_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0008f00e
// 地址：0x8f00e
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f00e(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x54) == 0) {
    FUN_00020326(0x10,0x70,0x42,"ec_lib.c",0x3d7);
    uVar1 = 0;
  }
  else if (((*param_1 == *param_2) && (*param_2 == *param_3)) && (*param_3 == *param_4)) {
    uVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_2,param_3,param_4,param_5);
  }
  else {
    FUN_00020326(0x10,0x70,0x65,"ec_lib.c",0x3dc);
    uVar1 = 0;
  }
  return uVar1;
}
