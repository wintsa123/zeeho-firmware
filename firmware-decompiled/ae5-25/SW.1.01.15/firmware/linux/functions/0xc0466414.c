// 功能：查找 suitable_fallback。
// 名称：find_suitable_fallback
// 地址：0xc0466414
// 组件：Linux
// 反编译器：Ghidra 12.2

int find_suitable_fallback(int param_1,uint param_2,uint param_3,int param_4,undefined1 *param_5)

{
  int iVar1;
  int *piVar2;

  if (*(int *)(param_1 + 0x30) != 0) {
    *param_5 = 0;
    iVar1 = *(int *)(&DAT_c06d1544 + param_3 * 0x10);
    if (iVar1 != 6) {
      piVar2 = (int *)(&DAT_c06d1548 + param_3 * 0x10);
      do {
        if (param_1 + iVar1 * 8 != *(int *)(param_1 + iVar1 * 8)) {
          if (((param_3 & 0xfffffffd) == 0 || 4 < param_2) || (DAT_c08008ec != 0)) {
            *param_5 = 1;
            return iVar1;
          }
          if (param_4 == 0) {
            return iVar1;
          }
        }
        iVar1 = *piVar2;
        piVar2 = piVar2 + 1;
      } while (iVar1 != 6);
    }
  }
  return -1;
}
