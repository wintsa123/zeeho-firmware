// 功能：功能未能确认；函数体调用了 FUN_001cc970。
// 名称：FUN_001ccd30
// 地址：0x1ccd30
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_001ccd30(int param_1)

{
  int iVar1;
  int iVar2;

  iVar1 = param_1 + 0xda4;
  do {
    iVar2 = iVar1 + 0x48;
    FUN_001cc970(param_1,iVar1,6);
    iVar1 = iVar2;
  } while (iVar2 != param_1 + 0x16a4);
  return;
}
