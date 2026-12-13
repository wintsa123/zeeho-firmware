// 功能：功能未能确认；检查条件 *param_2 != 1。
// 名称：FUN_00084ec0
// 地址：0x84ec0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 FUN_00084ec0(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 != (int *)0x0) {
    if (*param_2 != 1) {
      FUN_00079a40(param_2,"xmlSchemaTypeFixup","this function needs a parser context",*param_2,
                   param_4);
      return 0xffffffff;
    }
    iVar2 = *param_1;
    if ((iVar2 != 1) && ((param_1[0xc] & 0x400000U) == 0)) {
      if (iVar2 == 5) {
        uVar1 = FUN_00084234();
        return uVar1;
      }
      if (iVar2 == 4) {
        uVar1 = FUN_0008307a();
        return uVar1;
      }
      return 0;
    }
  }
  return 0;
}
