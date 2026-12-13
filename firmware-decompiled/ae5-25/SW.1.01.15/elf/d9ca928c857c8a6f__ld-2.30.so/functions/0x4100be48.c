// 功能：功能未能确认；函数体调用了 FUN_41011de0、FUN_41011bc0。
// 名称：FUN_4100be48
// 地址：0x4100be48
// 组件：ld-2.30.so
// 反编译器：Ghidra 12.2

undefined4 FUN_4100be48(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_78 [48];
  int local_48;

  iVar1 = FUN_41011de0(param_1,0x80000);
  if (iVar1 < 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_41011bc0(3,iVar1,auStack_78);
  if ((iVar2 < 0) || (*param_2 = local_48, local_48 == 0)) {
    uVar3 = 0xffffffff;
  }
  else {
    uVar3 = FUN_41011f68(0,local_48,param_3,2,iVar1,0);
  }
  FUN_41011cd4(iVar1);
  return uVar3;
}
