// 功能：功能未能确认；可见对 __module_address 的调用。
// 名称：__module_text_address
// 地址：0xc0452f14
// 组件：Linux
// 反编译器：Ghidra 12.2

int __module_text_address(uint param_1)

{
  int iVar1;

  iVar1 = __module_address();
  if (iVar1 != 0) {
    if ((param_1 < *(uint *)(iVar1 + 0xe8)) ||
       (*(uint *)(iVar1 + 0xe8) + *(int *)(iVar1 + 0xf0) <= param_1)) {
      if (*(uint *)(iVar1 + 0xd4) <= param_1) {
        if (*(uint *)(iVar1 + 0xd4) + *(int *)(iVar1 + 0xdc) <= param_1) {
          iVar1 = 0;
        }
        return iVar1;
      }
      iVar1 = 0;
    }
  }
  return iVar1;
}
