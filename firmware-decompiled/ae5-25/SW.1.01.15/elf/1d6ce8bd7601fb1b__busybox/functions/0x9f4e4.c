// 功能：功能未能确认；函数体调用了 FUN_0008b248、FUN_0009d99a。
// 名称：FUN_0009f4e4
// 地址：0x9f4e4
// 组件：busybox
// 反编译器：Ghidra 12.2

uint FUN_0009f4e4(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  uVar3 = param_3 + 0x100;
  iVar2 = *(int *)(param_1 + 0x54);
  iVar1 = FUN_0008b248(iVar2,0,uVar3);
  if (iVar1 != 0) {
    uVar3 = iVar1 - iVar2;
  }
  if (uVar3 <= param_3) {
    param_3 = uVar3;
  }
  FUN_0009d99a(param_2,iVar2,param_3);
  *(uint *)(param_1 + 4) = iVar2 + param_3;
  *(uint *)(param_1 + 8) = iVar2 + uVar3;
  *(uint *)(param_1 + 0x54) = iVar2 + uVar3;
  return param_3;
}
