// 功能：功能未能确认；可见对 free 的调用。
// 名称：FUN_0006b500
// 地址：0x6b500
// 组件：hostapd
// 反编译器：Ghidra 12.2

undefined4
FUN_0006b500(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  void *__ptr;
  int iVar2;
  undefined4 uVar3;

  iVar1 = FUN_0005c458(*(undefined4 *)(*(int *)*param_1 + 0x44),param_1[0x14a],param_3,
                       *(int *)*param_1,param_4);
  if (iVar1 == 0) {
    uVar3 = 0xffffffff;
  }
  else {
    __ptr = (void *)FUN_000335c2(param_2," curve=");
    FUN_0006a270(param_1,iVar1);
    iVar2 = FUN_0005cd44(iVar1,param_2);
    if ((iVar2 == 0) && (iVar2 = FUN_0005ef8a(iVar1,__ptr,1), iVar2 == 0)) {
      FUN_0006a448(param_1 + 0x14a,iVar1,iVar1 + 0x3c0);
      uVar3 = 0;
    }
    else {
      uVar3 = 0xffffffff;
    }
    FUN_0005cec4(iVar1);
    free(__ptr);
  }
  return uVar3;
}
