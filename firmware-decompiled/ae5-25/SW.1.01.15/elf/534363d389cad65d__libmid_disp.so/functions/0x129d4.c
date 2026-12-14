// 功能：实现 MID_DISP_GetSrcPlaneEnable：初始化、分配或创建对象并建立所需关联；操作全局量 LAB_00011b6c。
// 名称：MID_DISP_GetSrcPlaneEnable
// 地址：0x129d4
// 组件：libmid_disp.so
// 反编译器：Ghidra 12.2

void MID_DISP_GetSrcPlaneEnable(undefined4 param_1)

{
  (*(code *)&LAB_00011b6c)(1,param_1);
  return;
}
