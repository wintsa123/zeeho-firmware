// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_0005a576
// 地址：0x5a576
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined1 FUN_0005a576(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined1 auStack_184 [16];
  int local_174;

  memset(auStack_184,0,0x17c);
  iVar2 = FUN_00059fdc(param_1,auStack_184);
  if (iVar2 == 0) {
    uVar1 = 0;
    if (local_174 != 0) {
      uVar1 = *(undefined1 *)(local_174 + 1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
