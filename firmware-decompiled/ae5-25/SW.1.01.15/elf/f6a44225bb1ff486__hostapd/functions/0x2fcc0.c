// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0x4d0、0x170、0x17f。
// 名称：FUN_0002fcc0
// 地址：0x2fcc0
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0002fcc0(int *param_1,undefined1 *param_2)

{
  if (((*(char *)(*param_1 + 0x4d0) == '\0') || (*(int *)(param_1[1] + 0x170) == 0)) &&
     (param_1[0x17f] != 0)) {
    *param_2 = 0x25;
    param_2[1] = 3;
    param_2[2] = (char)param_1[0x18a];
    param_2[3] = (char)param_1[0x17f];
    param_2[4] = (char)param_1[0x189];
  }
  return;
}
