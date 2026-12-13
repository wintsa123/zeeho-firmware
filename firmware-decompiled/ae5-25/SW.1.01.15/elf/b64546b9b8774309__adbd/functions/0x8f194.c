// 功能：功能未能确认；通过 *param_1 + 0x60 处的函数指针间接调用。
// 名称：FUN_0008f194
// 地址：0x8f194
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0008f194(int *param_1,int *param_2)

{
  undefined4 uVar1;

  if (*(int *)(*param_1 + 0x60) == 0) {
    FUN_00020326(0x10,0x76,0x42,"ec_lib.c",0x407);
    uVar1 = 0;
  }
  else if (*param_1 == *param_2) {
    uVar1 = (**(code **)(*param_1 + 0x60))(param_1,param_2);
  }
  else {
    FUN_00020326(0x10,0x76,0x65,"ec_lib.c",0x40c);
    uVar1 = 0;
  }
  return uVar1;
}
