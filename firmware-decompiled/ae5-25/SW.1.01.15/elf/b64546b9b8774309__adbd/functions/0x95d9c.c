// 功能：功能未能确认；函数体调用了 FUN_00095ca2、FUN_0002e584。
// 名称：FUN_00095d9c
// 地址：0x95d9c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00095d9c(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00095ca2(param_1,param_2);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002e584(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x14),
                         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x14));
    if (iVar1 == 0) {
      uVar2 = 1;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
