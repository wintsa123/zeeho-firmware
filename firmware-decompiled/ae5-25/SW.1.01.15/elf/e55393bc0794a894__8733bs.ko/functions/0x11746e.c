// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0011731e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0011746e
// 地址：0x11746e
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4
FUN_0011746e(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            char param_6)

{
  int iVar1;
  uint local_10;
  int local_c;

  local_c = 1000;
  while (iVar1 = (**(code **)(param_2 + 0xd8))(param_1,0x1208), iVar1 < 0) {
    local_c = local_c + -1;
    if (local_c == 0) {
      return 0x26;
    }
  }
  local_10 = param_5 & 0x3ffff | 0xa0000000;
  if (param_6 == '\0') {
    local_10 = param_5 & 0x3ffff | 0xa1000000;
  }
  iVar1 = FUN_0011731e(param_1,param_3,param_4,local_10);
  if (iVar1 == 0) {
    return 0;
  }
  return 0x26;
}
