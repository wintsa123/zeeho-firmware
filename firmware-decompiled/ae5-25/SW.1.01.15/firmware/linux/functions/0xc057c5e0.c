// 功能：GPU 硬件接口读取硬件对象记录的内存容量和布局参数。
// 名称：gckHARDWARE_QueryMemory
// 地址：0xc057c5e0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_QueryMemory
          (undefined4 param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
          undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 *param_8,
          undefined4 *param_9)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 0;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = 0;
  }
  if (param_8 != (undefined4 *)0x0) {
    *param_8 = 4;
  }
  if (param_9 != (undefined4 *)0x0) {
    *param_9 = 4;
  }
  return 0;
}
