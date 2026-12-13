// 功能：功能未能确认；函数体调用了 FUN_415a7e74。
// 名称：FUN_415a57a2
// 地址：0x415a57a2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 FUN_415a57a2(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = FUN_415a7e74(param_1 + 0xc);
  iVar2 = 0;
  while( true ) {
    if (iVar1 <= iVar2) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0xc) +
                          (*(int *)(*(int *)(param_1 + 0xc) + 8) + iVar2) * 4 + 0x10) + 0x14) != 0)
    break;
    iVar2 = iVar2 + 1;
  }
  return 1;
}
