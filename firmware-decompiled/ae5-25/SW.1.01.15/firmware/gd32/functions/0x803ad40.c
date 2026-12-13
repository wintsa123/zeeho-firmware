// 功能：功能未能确认；检查 iVar1 == 0；调用 0x802050a、0x8012ea0、0x8012ef4；调用方含 0x803b2d0、0x803b308。
// 名称：FUN_0803ad40
// 地址：0x803ad40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_0803ad40(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_11 [5];

  local_11[0] = 0;
  iVar1 = FUN_0802050a(param_1,local_11,1);
  if (iVar1 == 0) {
    FUN_08012ea0(0x40004c00,local_11[0]);
    FUN_08012ef4(0x40004c00,0x307);
    uVar2 = 0;
  }
  else {
    uVar2 = 2;
  }
  return uVar2;
}
