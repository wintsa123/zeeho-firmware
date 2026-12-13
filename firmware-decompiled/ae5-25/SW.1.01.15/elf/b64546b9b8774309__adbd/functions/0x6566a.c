// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_0006566a
// 地址：0x6566a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_0006566a(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_0008f194(param_1,param_2);
  if (iVar1 != 0) {
    FUN_00020326(0x10,0xa2,0x6a,"ec2_smpl.c",0x17f);
    return 0;
  }
  uVar2 = FUN_0002dc4c();
  iVar1 = FUN_0002e584(param_2 + 0x2c,uVar2);
  if (iVar1 != 0) {
    FUN_00020326(0x10,0xa2,0x42,"ec2_smpl.c",0x185);
    return 0;
  }
  if (param_3 != 0) {
    iVar1 = FUN_0002e0ee(param_3,param_2 + 4);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0002e92c(param_3,0);
  }
  if (param_4 != 0) {
    iVar1 = FUN_0002e0ee(param_4,param_2 + 0x18);
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0002e92c(param_4,0);
  }
  return 1;
}
