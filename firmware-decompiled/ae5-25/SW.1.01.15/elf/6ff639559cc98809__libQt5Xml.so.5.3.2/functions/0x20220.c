// 功能：功能未能确认；可见调用方 QDomElement::attribute。
// 名称：FUN_00020220
// 地址：0x20220
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_00020220(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_00022264(*(int *)(param_2 + 0x38) + 4,param_3,param_3,param_4,param_4);
  if (iVar1 == 0) {
    uVar2 = *param_4;
  }
  else {
    uVar2 = *(undefined4 *)(iVar1 + 0x20);
  }
  *param_1 = uVar2;
  FUN_00021d28();
  return param_1;
}
