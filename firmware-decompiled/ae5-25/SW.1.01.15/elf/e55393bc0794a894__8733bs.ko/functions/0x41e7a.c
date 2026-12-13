// 功能：功能未能确认；检查 *param_2 与掩码 0xfe 按位与的结果是否为零。
// 名称：rtw_tim_map_anyone_be_set_exclude_aid0
// 地址：0x41e7a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_tim_map_anyone_be_set_exclude_aid0(int param_1,byte *param_2)

{
  uint uVar1;

  if (*(byte *)(param_1 + 0x14b9) == 0) {
    return 0;
  }
  uVar1 = 0;
  do {
    if (uVar1 == 0) {
      if ((*param_2 & 0xfe) != 0) {
        return 1;
      }
    }
    else if (param_2[uVar1] != 0) {
      return 1;
    }
    uVar1 = uVar1 + 1;
  } while (uVar1 != *(byte *)(param_1 + 0x14b9));
  return 0;
}
