// 功能：功能未能确认；可见循环处理逻辑。
// 名称：ean_iap_list_count
// 地址：0xc05e2740
// 组件：Linux
// 反编译器：Ghidra 12.2

int ean_iap_list_count(int *param_1)

{
  int iVar1;
  int *piVar2;

  piVar2 = (int *)*param_1;
  iVar1 = 0;
  if (param_1 == piVar2) {
    return 0;
  }
  do {
    piVar2 = (int *)*piVar2;
    iVar1 = iVar1 + 1;
  } while (param_1 != piVar2);
  return iVar1;
}
