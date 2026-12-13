// 功能：功能未能确认；通过 *param_1 + 0x58 处的函数指针间接调用。
// 名称：FUN_0008f0a0
// 地址：0x8f0a0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f0a0(int *param_1,int *param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x58) == 0) {
    FUN_00020326(0x10,0x73,0x42,"ec_lib.c",999);
    uVar1 = 0;
  }
  else if ((*param_1 == *param_2) && (*param_2 == *param_3)) {
    uVar1 = (**(code **)(*param_1 + 0x58))(param_1,param_2,param_3,param_4);
  }
  else {
    FUN_00020326(0x10,0x73,0x65,"ec_lib.c",0x3ec);
    uVar1 = 0;
  }
  return uVar1;
}
