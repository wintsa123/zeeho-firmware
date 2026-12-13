// 功能：功能未能确认；可见对 usb_match_one_id 的调用。
// 名称：usb_match_dynamic_id
// 地址：0xc05c410c
// 组件：Linux
// 反编译器：Ghidra 12.2

int usb_match_dynamic_id(undefined4 param_1,int param_2)

{
  int iVar1;
  int *piVar2;

  piVar2 = *(int **)(param_2 + 0x28);
  while( true ) {
    if (piVar2 == (int *)(param_2 + 0x28)) {
      return 0;
    }
    iVar1 = usb_match_one_id(param_1,piVar2 + 2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  return (int)(piVar2 + 2);
}
