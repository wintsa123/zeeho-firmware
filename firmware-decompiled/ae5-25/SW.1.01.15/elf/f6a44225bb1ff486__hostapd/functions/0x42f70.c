// 功能：功能未能确认；函数体调用了 FUN_000338a0、FUN_00032b4c。
// 名称：FUN_00042f70
// 地址：0x42f70
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_00042f70(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int iStack_18;
  undefined4 uStack_14;

  iStack_18 = param_1;
  uStack_14 = param_2;
  FUN_000338a0(*(undefined4 *)(param_1 + 0x528),2,"CTRL_IFACE POLL_STA %s",param_2);
  iVar1 = FUN_00032b4c(param_2,&iStack_18);
  if ((iVar1 == 0) && (iVar1 = FUN_00027d9a(param_1,&iStack_18), iVar1 != 0)) {
    uVar2 = 0;
    if ((*(int *)(param_1 + 0x51c) != 0) &&
       (pcVar3 = *(code **)(*(int *)(param_1 + 0x51c) + 0x1a8), pcVar3 != (code *)0x0)) {
      (*pcVar3)(*(undefined4 *)(param_1 + 0x520),param_1 + 0x11,&iStack_18,
                *(uint *)(iVar1 + 0x20) & 0x200);
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
