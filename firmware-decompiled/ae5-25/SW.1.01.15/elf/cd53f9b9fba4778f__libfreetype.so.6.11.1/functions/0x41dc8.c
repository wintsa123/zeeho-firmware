// 功能：功能未能确认；函数体调用了 FUN_00041c7c。
// 名称：FUN_00041dc8
// 地址：0x41dc8
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

void FUN_00041dc8(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar3 = param_2[3];
  *(undefined4 *)(param_1 + 4) = *param_2;
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  uVar1 = param_2[5];
  uVar2 = param_2[6];
  *(undefined4 *)(param_1 + 0x14) = param_2[4];
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = uVar2;
  FUN_00041c7c(param_1,param_2,0);
  FUN_00041c7c(param_1,param_2,1,param_4);
  return;
}
