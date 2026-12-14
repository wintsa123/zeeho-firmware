// 功能：实现 rtw_tim_map_anyone_be_set_exclude_aid0：设置、写入或发送数据；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x1511。
// 名称：rtw_tim_map_anyone_be_set_exclude_aid0
// 地址：0x41d0a
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 rtw_tim_map_anyone_be_set_exclude_aid0(int param_1,byte *param_2)

{
  uint uVar1;

  if (*(byte *)(param_1 + 0x1511) == 0) {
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
  } while (uVar1 != *(byte *)(param_1 + 0x1511));
  return 0;
}
