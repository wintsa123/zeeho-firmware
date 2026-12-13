// 功能：功能未能确认；函数体调用了 FUN_0007985c。
// 名称：FUN_0007a0c2
// 地址：0x7a0c2
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4 FUN_0007a0c2(int param_1,int param_2)

{
  undefined4 uVar1;

  if (*(uint *)(param_1 + 0x440) < *(uint *)(*(int *)(param_2 + 0x124) + 0x44)) {
    FUN_0007985c(param_2,0,"Sync > dot11RSNASAESync");
    uVar1 = 0xffffffff;
    *(undefined4 *)(*(int *)(param_2 + 0x124) + 0x44) = 0;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
