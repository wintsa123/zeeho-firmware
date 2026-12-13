// 功能：读取 close_on_exec。
// 名称：get_close_on_exec
// 地址：0xc04a4aa0
// 组件：Linux
// 反编译器：Ghidra 12.2

uint get_close_on_exec(uint param_1)

{
  uint uVar1;
  char in_CY;
  undefined1 uStack00000000;

  uVar1 = param_1 + 0x1f & (int)param_1 >> 0x20;
  if (in_CY == '\0') {
    uVar1 = param_1;
  }
  return *(uint *)(*(int *)(*(int *)(*(int *)(*(int *)(((uint)&uStack00000000 & 0xffffe01f) + 0xc) +
                                             0x330) + 0x10) + 8) + ((int)uVar1 >> 5) * 4) >>
         (param_1 & 0x1f) & 1;
}
