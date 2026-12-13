// 功能：功能未能确认；通过 *param_1 + 0x34 处的函数指针间接调用。
// 名称：FUN_0008ead0
// 地址：0x8ead0
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008ead0(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x34) == 0) {
    FUN_00020326(0x10,0x7f,0x42,"ec_lib.c",0x31d);
    uVar1 = 0;
  }
  else if (*param_1 == *param_2) {
    uVar1 = (**(code **)(*param_1 + 0x34))(param_1,param_2);
  }
  else {
    FUN_00020326(0x10,0x7f,0x65,"ec_lib.c",0x322);
    uVar1 = 0;
  }
  return uVar1;
}
