// 功能：功能未能确认；通过 *piVar2 + 0x24 处的函数指针间接调用。
// 名称：FUN_0008e8c0
// 地址：0x8e8c0
// 组件：adbd
// 反编译器：Ghidra 12.2

int * FUN_0008e8c0(int *param_1)

{
  int iVar1;
  int *piVar2;

  if (param_1 == (int *)0x0) {
    FUN_00020326(0x10,0x79,0x43,"ec_lib.c",699);
    piVar2 = (int *)0x0;
  }
  else if (*(int *)(*param_1 + 0x24) == 0) {
    FUN_00020326(0x10,0x79,0x42,"ec_lib.c",0x2c0);
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)FUN_00029df8(0x44,"ec_lib.c",0x2c4);
    if (piVar2 == (int *)0x0) {
      FUN_00020326(0x10,0x79,0x41,"ec_lib.c",0x2c7);
      piVar2 = (int *)0x0;
    }
    else {
      *piVar2 = *param_1;
      iVar1 = (**(code **)(*piVar2 + 0x24))(piVar2);
      if (iVar1 == 0) {
        FUN_0002a054(piVar2);
        piVar2 = (int *)0x0;
      }
    }
  }
  return piVar2;
}
