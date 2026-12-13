// 功能：功能未能确认；可见对 xmlFreeProp 的调用。
// 名称：xmlRemoveProp
// 地址：0x4251e
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlRemoveProp(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;

  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0x14), iVar1 != 0)) {
    iVar3 = *(int *)(iVar1 + 0x2c);
    if (param_1 == iVar3) {
      iVar2 = *(int *)(iVar3 + 0x18);
      *(int *)(iVar1 + 0x2c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x1c) = 0;
      }
      param_1 = iVar3;
LAB_00042538:
      xmlFreeProp(param_1);
      return 0;
    }
    while (iVar3 != 0) {
      if (*(int *)(iVar3 + 0x18) == param_1) {
        iVar1 = *(int *)(param_1 + 0x18);
        *(int *)(iVar3 + 0x18) = iVar1;
        if (iVar1 != 0) {
          *(int *)(iVar1 + 0x1c) = iVar3;
        }
        goto LAB_00042538;
      }
      iVar3 = *(int *)(iVar3 + 0x18);
    }
  }
  return 0xffffffff;
}
