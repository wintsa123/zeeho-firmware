// 功能：功能未能确认；检查 iVar1 != -1；调用 0x803d1dc、0x8010a68、0x80106ac；调用方含 0x803f7fc。
// 名称：FUN_0803d238
// 地址：0x803d238
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

void FUN_0803d238(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;

  iVar1 = FUN_0803d1dc(2);
  if (iVar1 != -1) {
    FUN_08010a68();
    uVar2 = FUN_080106ac();
    FUN_08010190((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x403f8000,in_r3);
    FUN_080108bc();
  }
  return;
}
