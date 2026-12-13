// 功能：功能未能确认；可见比较两个字符串的操作。
// 名称：gadget_find_ep_by_name
// 地址：0xc05d2a4c
// 组件：Linux
// 反编译器：Ghidra 12.2

int gadget_find_ep_by_name(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_1 + 0x1c);
  while( true ) {
    if ((int *)(param_1 + 0x1c) == piVar2) {
      return 0;
    }
    iVar1 = strcmp((char *)piVar2[-2],param_2);
    if (iVar1 == 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + -3);
}
