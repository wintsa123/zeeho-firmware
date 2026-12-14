// 功能：图形驱动系统接口把 GPU 物理地址原样写到 CPU 物理地址输出参数。
// 名称：gckOS_GPUPhysicalToCPUPhysical
// 地址：0xc056e958
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_GPUPhysicalToCPUPhysical(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  *param_3 = param_2;
  return 0;
}
