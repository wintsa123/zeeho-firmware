// 功能：功能未能确认；可见循环处理逻辑。
// 名称：xt_check_entry_offsets
// 地址：0xc064d10c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 xt_check_entry_offsets(int param_1,ushort *param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;

  if (((uint)((int)param_2 - param_1) <= param_3) && (param_3 + 0x20 <= param_4)) {
    if (((0x1f < *(ushort *)(param_1 + param_3)) &&
        (*(ushort *)(param_1 + param_3) + param_3 <= param_4)) &&
       ((*(char *)(param_1 + param_3 + 2) != '\0' || ((param_3 + 0x2b & 0xfffffff8) == param_4)))) {
      iVar1 = (param_1 + param_3) - (int)param_2;
      if (iVar1 == 0) {
        return 0;
      }
      while (0x1f < iVar1 && ((uint)param_2 & 3) == 0) {
        uVar3 = (uint)*param_2;
        param_2 = (ushort *)((int)param_2 + uVar3);
        if (uVar3 < 0x20) {
          return 0xffffffea;
        }
        iVar2 = iVar1 - uVar3;
        if (iVar1 < (int)uVar3) {
          return 0xffffffea;
        }
        iVar1 = iVar2;
        if (iVar2 < 1) {
          return 0;
        }
      }
    }
  }
  return 0xffffffea;
}
