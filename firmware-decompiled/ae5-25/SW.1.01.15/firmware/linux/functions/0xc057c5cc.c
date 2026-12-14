// 功能：GPU 硬件接口从硬件对象 +0xc0 取得核心类型并写到有效的输出地址。
// 名称：gckHARDWARE_GetType
// 地址：0xc057c5cc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckHARDWARE_GetType(int param_1,undefined4 *param_2)

{
  if (param_2 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  *param_2 = *(undefined4 *)(param_1 + 0xc0);
  return 0;
}
