// 功能：功能未能确认；检查条件 param_3 != 0。
// 名称：FUN_0006c740
// 地址：0x6c740
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c740(int *param_1,undefined4 *param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if (param_3 != 0) {
    iVar1 = FUN_00025314(param_3,param_4);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
      *param_2 = param_4;
    }
  }
  return uVar2;
}
