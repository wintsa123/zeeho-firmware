// 功能：遍历驱动的 dynids 链表，用 usb_match_one_id 匹配动态添加的 ID，返回命中的节点。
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
