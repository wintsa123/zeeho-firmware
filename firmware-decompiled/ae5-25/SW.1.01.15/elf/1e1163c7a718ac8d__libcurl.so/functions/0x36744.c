// 功能：功能未能确认；函数体调用了 FUN_00035554。
// 名称：FUN_00036744
// 地址：0x36744
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00036744(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00035554();
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0x41;
  }
  return uVar2;
}
