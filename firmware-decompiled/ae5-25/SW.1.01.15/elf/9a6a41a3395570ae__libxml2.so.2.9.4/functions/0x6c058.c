// 功能：功能未能确认；可见对 xmlXPathNodeSetMerge、xmlXPathObjectCopy 的调用。
// 名称：FUN_0006c058
// 地址：0x6c058
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0006c058(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;

  if (param_2 == (undefined4 *)0x0) {
    return 0;
  }
  if ((param_1 != 0) && (*(int *)(param_1 + 200) != 0)) {
    switch(*param_2) {
    case 1:
      uVar1 = xmlXPathNodeSetMerge(0,param_2[1]);
      uVar1 = FUN_0006b178(param_1,uVar1);
      return uVar1;
    case 2:
      uVar1 = FUN_0006b9c8(param_1,param_2[2]);
      return uVar1;
    case 3:
      uVar1 = FUN_0006b70c((int)*(undefined8 *)(param_2 + 4));
      return uVar1;
    case 4:
      uVar1 = FUN_0006bb04(param_1,param_2[6]);
      return uVar1;
    }
  }
  uVar1 = xmlXPathObjectCopy(param_2);
  return uVar1;
}
