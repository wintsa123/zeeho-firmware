// 功能：功能未能确认。
// 名称：validate_rulemsg
// 地址：0xc063bf9c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 validate_rulemsg(int param_1,int param_2,int param_3)

{
  if ((*(byte *)(param_1 + 2) == 0) ||
     (((*(ushort **)(param_2 + 8) != (ushort *)0x0 &&
       ((int)(uint)*(byte *)(param_1 + 2) <= *(int *)(param_3 + 0x10) * 8)) &&
      (*(int *)(param_3 + 0x10) == **(ushort **)(param_2 + 8) - 4)))) {
    if (*(byte *)(param_1 + 1) == 0) {
      return 0;
    }
    if ((*(ushort **)(param_2 + 4) != (ushort *)0x0) &&
       ((int)(uint)*(byte *)(param_1 + 1) <= *(int *)(param_3 + 0x10) * 8)) {
      if (*(int *)(param_3 + 0x10) == **(ushort **)(param_2 + 4) - 4) {
        return 0;
      }
      return 0xffffffea;
    }
  }
  return 0xffffffea;
}
