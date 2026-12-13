// 功能：功能未能确认；函数体调用了 FUN_000204c8。
// 名称：FUN_0003e004
// 地址：0x3e004
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003e004(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = (*(code *)(*(undefined4 **)(param_1 + 0x3e4))[6])
                    (**(undefined4 **)(param_1 + 0x3e4),0,param_2 + 0xc,0,0,0,0,0,0,0x20);
  if (iVar1 < 0) {
    FUN_000204c8(4,"TDLS: Failed to delete TPK-TK from the driver");
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}
