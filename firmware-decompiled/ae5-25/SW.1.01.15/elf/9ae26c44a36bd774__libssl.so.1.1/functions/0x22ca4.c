// 功能：功能未能确认；函数体调用了 FUN_00022c14。
// 名称：FUN_00022ca4
// 地址：0x22ca4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4 FUN_00022ca4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_10;
  int local_c;

  iVar1 = FUN_00022c14(param_1,&local_10);
  uVar2 = 0;
  if (iVar1 != 0) {
    if (local_10 < 1) {
      if (local_c < 1) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}
