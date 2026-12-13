// 功能：功能未能确认；可见将 0 写入 param_2 偏移 0x18c 处的操作。
// 名称：FUN_0003dca4
// 地址：0x3dca4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0003dca4(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;

  if (*(int *)(param_1 + 0xa8) == 0) {
    FUN_000204c8(2,"TDLS: No HE capabilities received",param_3,param_4,param_4);
    uVar1 = 0;
  }
  else {
    free(*(void **)(param_2 + 0x188));
    uVar1 = *(undefined4 *)(param_1 + 0xa8);
    uVar3 = *(undefined4 *)(param_1 + 0xac);
    *(undefined4 *)(param_2 + 0x18c) = 0;
    iVar2 = FUN_00025314(uVar1,uVar3);
    *(int *)(param_2 + 0x188) = iVar2;
    if (iVar2 == 0) {
      uVar1 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_2 + 0x18c) = *(undefined4 *)(param_1 + 0xac);
      FUN_00020888(2,"TDLS: Peer HE capabilities",iVar2);
      uVar1 = 0;
    }
  }
  return uVar1;
}
