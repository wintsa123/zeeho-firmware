// 功能：功能未能确认；可见将 0 写入 param_3 偏移 0x84 处的操作。
// 名称：FUN_4201a9f4
// 地址：0x4201a9f4
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

undefined4 FUN_4201a9f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  FUN_42029b3c(*(undefined4 *)(param_3 + 4));
  *(byte *)(param_3 + 0x88) = *(byte *)(param_3 + 0x88) | 0x20;
  iVar1 = FUN_4201a548(param_3,1);
  if (iVar1 == 0) {
    FUN_42019184(param_3);
    return 1;
  }
  uVar2 = FUN_4202a238(*(undefined4 *)(param_3 + 0x34),param_1,param_2);
  FUN_42029b44(*(undefined4 *)(param_3 + 0x10));
  *(undefined4 *)(param_3 + 0x84) = 0;
  FUN_42029b90(*(undefined4 *)(param_3 + 0x14));
  FUN_42029b54(*(undefined4 *)(param_3 + 0x10));
  uVar3 = FUN_42019408(param_3);
  FUN_4201a944(param_3,uVar3);
  return uVar2;
}
