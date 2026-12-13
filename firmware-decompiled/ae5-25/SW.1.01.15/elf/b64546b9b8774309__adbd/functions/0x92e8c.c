// 功能：功能未能确认；函数体调用了 FUN_00069b40、FUN_0002bf8a。
// 名称：FUN_00092e8c
// 地址：0x92e8c
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00092e8c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_10;
  int local_c;

  local_10 = 0;
  local_c = FUN_00069b40(*(undefined4 *)(param_2 + 0x14),&local_10);
  if (local_c < 1) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_0002bf8a(6);
    iVar1 = FUN_00075e2a(param_1,uVar2,5,0,local_10,local_c);
    if (iVar1 == 0) {
      FUN_0002a054(local_10);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
