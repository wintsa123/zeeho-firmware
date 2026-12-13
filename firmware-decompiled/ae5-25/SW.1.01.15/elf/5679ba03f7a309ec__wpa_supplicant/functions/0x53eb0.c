// 功能：功能未能确认；可见对 memset 的调用。
// 名称：FUN_00053eb0
// 地址：0x53eb0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_00053eb0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_18c [76];
  undefined4 *local_140;
  undefined4 *local_11c;

  memset(auStack_18c,0,0x17c);
  iVar1 = FUN_00059fdc(param_1,auStack_18c);
  if ((iVar1 == 0) &&
     ((local_11c != (undefined4 *)0x0 || (local_11c = local_140, local_140 != (undefined4 *)0x0))))
  {
    *param_2 = *local_11c;
    *(undefined2 *)(param_2 + 1) = *(undefined2 *)(local_11c + 1);
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
