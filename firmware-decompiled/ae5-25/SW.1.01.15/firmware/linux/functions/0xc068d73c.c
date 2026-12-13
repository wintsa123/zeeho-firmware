// 功能：功能未能确认；可见函数指针操作。
// 名称：km_query
// 地址：0xc068d73c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 km_query(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;

  if ((undefined4 **)DAT_c08321d8 == &DAT_c08321d8) {
    return 0xffffffea;
  }
  uVar3 = 0xffffffea;
  puVar2 = DAT_c08321d8;
  do {
    iVar1 = (*(code *)puVar2[4])(param_1,param_2,param_3,(code *)puVar2[4],param_4);
    puVar2 = (undefined4 *)*puVar2;
    if (iVar1 == 0) {
      uVar3 = 0;
    }
  } while ((undefined4 **)puVar2 != &DAT_c08321d8);
  return uVar3;
}
