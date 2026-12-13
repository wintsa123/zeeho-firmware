// 功能：功能未能确认；可见返回表达式 iVar1 + 0xc。
// 名称：FUN_001989a4
// 地址：0x1989a4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int FUN_001989a4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  *param_2 = 0;
  if (((param_1 != (undefined4 *)0x0) &&
      ((char *)*param_1 == "IwESaIwEE7replaceEN9__gnu_cxx17__normal_iteratorIPwS2_EES6_S5_S5_")) &&
     (*(char *)(param_1 + 0x31) == '\0')) {
    puVar3 = param_1 + 5;
    iVar1 = FUN_001af5c4(puVar3);
    if (iVar1 != 0) {
      iVar1 = *(int *)param_1[5];
      FUN_001af598(puVar3,(int *)param_1[5],0);
      FUN_001af5c4(puVar3);
      uVar2 = FUN_0019c0ac();
      *param_2 = uVar2;
      return iVar1 + 0xc;
    }
  }
  return 0;
}
