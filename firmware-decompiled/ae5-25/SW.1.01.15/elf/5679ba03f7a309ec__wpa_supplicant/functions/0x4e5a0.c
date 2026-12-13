// 功能：功能未能确认；函数体调用了 FUN_0001ec26、FUN_000566f0。
// 名称：FUN_0004e5a0
// 地址：0x4e5a0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e5a0(int *param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;

  if (((*(int *)(*param_1 + 0x90) == 0) &&
      (((*(int *)(param_1[0x33] + 0x270) == 0 || (param_5 == 0)) &&
       (iVar3 = *(int *)(*param_1 + 0x60), iVar3 != 0)))) && (param_2 != 0)) {
    uVar1 = FUN_0001ec26(param_2,0x506f9a09,*(int *)(param_1[0x33] + 0x270),iVar3,param_1,param_2,
                         param_3);
    uVar2 = FUN_000566f0(*(undefined4 *)(*param_1 + 0x60),param_2 + 0x20,param_3,param_4,param_5,
                         uVar1);
    FUN_00020f40(uVar1);
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
