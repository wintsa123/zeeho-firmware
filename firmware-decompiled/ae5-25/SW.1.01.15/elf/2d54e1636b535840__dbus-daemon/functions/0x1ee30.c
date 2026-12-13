// 功能：功能未能确认；函数体调用了 FUN_0001df08、FUN_0002f9f0。
// 名称：FUN_0001ee30
// 地址：0x1ee30
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

undefined4 FUN_0001ee30(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;

  piVar1 = (int *)FUN_0001df08(param_1,param_2[3],param_2[4],1,param_4);
  if ((piVar1 != (int *)0x0) && (iVar2 = FUN_0002f9f0(piVar1,param_2), iVar2 != 0)) {
    iVar2 = FUN_00018fe4(param_2[1],param_2);
    if (iVar2 != 0) {
      *param_2 = *param_2 + 1;
      return 1;
    }
    FUN_0002fb78(piVar1,param_2);
    if ((param_2[4] != 0) && (*piVar1 == 0)) {
      FUN_0002f064(*(undefined4 *)(param_1 + param_2[3] * 8 + 4));
    }
  }
  return 0;
}
