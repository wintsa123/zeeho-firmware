// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00038438
// 地址：0x38438
// 组件：as_server
// 反编译器：Ghidra 12.2

undefined4 FUN_00038438(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if ((*(int *)param_1[3] == param_2) && (param_1[9] < 1)) {
    uVar1 = 0;
  }
  else {
    if (param_1[0xc] == -1) {
      if (param_3 == 0) {
        iVar2 = *param_1;
      }
      else {
        *param_1 = param_2;
        iVar2 = param_2;
      }
      FUN_000381f8(param_1,iVar2,param_2,param_1[8],param_4);
      return 1;
    }
    param_1[0xc] = param_2;
    uVar1 = 1;
  }
  return uVar1;
}
