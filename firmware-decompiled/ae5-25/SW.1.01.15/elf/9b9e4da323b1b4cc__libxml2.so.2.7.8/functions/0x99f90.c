// 功能：功能未能确认；可见将 param_3 写入 iVar1 偏移 4 处的操作。
// 名称：xmlRelaxNGValidateFullElement
// 地址：0x99f90
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4
xmlRelaxNGValidateFullElement(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;

  if ((((param_1 == 0) || (*(int *)(param_1 + 0x6c) == 0)) || (param_3 == 0)) ||
     (iVar1 = FUN_000931f2(param_1,*(undefined4 *)(param_3 + 0x14),param_3,*(int *)(param_1 + 0x6c),
                           param_4), iVar1 == 0)) {
    uVar2 = 0xffffffff;
  }
  else {
    *(int *)(iVar1 + 4) = param_3;
    *(int *)(param_1 + 0x3c) = iVar1;
    *(undefined4 *)(param_1 + 0x28) = 0;
    iVar1 = FUN_000992a4(param_1,*(undefined4 *)(param_1 + 0x6c));
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x28) == 0) {
        uVar2 = 1;
      }
      else {
        uVar2 = 0xffffffff;
      }
    }
    else {
      uVar2 = 0xffffffff;
    }
    FUN_000936b4(param_1,*(undefined4 *)(param_1 + 0x3c));
    *(undefined4 *)(param_1 + 0x3c) = 0;
  }
  return uVar2;
}
