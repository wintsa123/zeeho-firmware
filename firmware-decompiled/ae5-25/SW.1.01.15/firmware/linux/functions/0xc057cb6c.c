// 功能：GPU 硬件接口返回命令缓冲的对齐和预留空间要求。
// 名称：gckHARDWARE_QueryCommandBuffer
// 地址：0xc057cb6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
gckHARDWARE_QueryCommandBuffer
          (undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = 8;
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0x20;
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 8;
  }
  return 0;
}
