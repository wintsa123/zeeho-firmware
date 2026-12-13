// 功能：功能未能确认；函数体调用了 FUN_0001f814、FUN_00056c10。
// 名称：FUN_0004f084
// 地址：0x4f084
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004f084(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piStack_10;
  undefined4 uStack_c;

  iVar3 = *(int *)(*param_1 + 0x60);
  if ((iVar3 == 0) ||
     (piStack_10 = param_1, uStack_c = param_2, iVar2 = FUN_0001f814(param_2,&piStack_10),
     iVar2 != 0)) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00056c10(iVar3,&piStack_10);
  }
  return uVar1;
}
