// 功能：功能未能确认；通过 *param_1 + 0x2c 处的函数指针间接调用。
// 名称：FUN_0001ceb0
// 地址：0x1ceb0
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0001ceb0(int *param_1,undefined4 param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  uint uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = 0;
    do {
      if (*(code **)(*param_1 + 0x2c) != (code *)&LAB_0001c914_1) {
        iVar2 = (**(code **)(*param_1 + 0x2c))(param_1,param_2,param_4,param_5,param_6);
        if (iVar2 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = (param_3 ^ 1) & 1;
        }
        if (uVar1 != 0) {
          return iVar2;
        }
      }
      param_1 = (int *)param_1[1];
    } while (param_1 != (int *)0x0);
  }
  return iVar2;
}
