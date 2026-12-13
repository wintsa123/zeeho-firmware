// 功能：功能未能确认；函数体调用了 FUN_00020928、FUN_00020448。
// 名称：FUN_00023484
// 地址：0x23484
// 组件：libubsan.so.1.0.0
// 反编译器：Ghidra 12.2

bool FUN_00023484(undefined4 param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_10 [4];
  undefined4 local_c;

  iVar2 = FUN_00020928(param_1,auStack_10,1);
  iVar3 = FUN_00020448(iVar2,&local_c);
  if (iVar3 == 0) {
    bVar1 = iVar2 == 0;
  }
  else {
    bVar1 = false;
    if (DAT_000c2a84 != 0) {
      FUN_00023d54("Waiting on the process failed (errno %d).\n",local_c);
      return false;
    }
  }
  return bVar1;
}
