// 功能：功能未能确认；可见函数指针操作。
// 名称：boundingBox
// 地址：0x1de68
// 组件：libqdirectfb.so
// 反编译器：Ghidra 12.2

/* QFontEngineFT::boundingBox(unsigned int, QTransform const&) */

uint QFontEngineFT::boundingBox(uint param_1,QTransform *param_2)

{
  (**(code **)(*(int *)param_2 + 100))();
  return param_1;
}
