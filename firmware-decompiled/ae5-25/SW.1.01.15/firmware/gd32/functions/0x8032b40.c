// 功能：检查块号并查询相应操作的存储状态位，编号越界时返回真。
// 名称：FUN_08032b40
// 地址：0x8032b40
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

bool FUN_08032b40(int param_1,uint param_2)

{
  bool bVar1;

  if (0x3f < param_2) {
    return true;
  }
  if (param_1 == 6) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_2000744c) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_20007448) != 0;
  }
  else if (param_1 == 7) {
    bVar1 = ((1 << (param_2 - 0x20 & 0xff) | 1U >> (0x20 - param_2 & 0xff)) & _DAT_20007454) != 0 ||
            (1 << (param_2 & 0xff) & _DAT_20007450) != 0;
  }
  else {
    bVar1 = true;
  }
  return bVar1;
}
