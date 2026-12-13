// 功能：功能未能确认；可见对 idr_find_slowpath 的调用。
// 名称：css_from_id
// 地址：0xc045b2f8
// 组件：Linux
// 反编译器：Ghidra 12.2

uint css_from_id(uint param_1,int param_2)

{
  uint uVar1;
  uint *puVar2;

  puVar2 = *(uint **)(param_2 + 0x54);
  if (puVar2 == (uint *)0x0) {
    uVar1 = idr_find_slowpath(param_2 + 0x54);
    return uVar1;
  }
  if ((param_1 & 0xffffff00) == *puVar2) {
    return puVar2[(param_1 & 0xff) + 2];
  }
  uVar1 = idr_find_slowpath(param_2 + 0x54);
  return uVar1;
}
