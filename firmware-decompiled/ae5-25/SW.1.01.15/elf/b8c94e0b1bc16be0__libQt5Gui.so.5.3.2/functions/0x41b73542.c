// 功能：实现 map：处理相关业务逻辑；调用 QMatrix::map，读写参数对象字段，返回处理结果。
// 名称：map
// 地址：0x41b73542
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QMatrix::map(float, float, float*, float*) const */

void __thiscall
QMatrix::map(QMatrix *this,float param_1,float param_2,float *param_3,float *param_4)

{
  *param_3 = param_2 * *(float *)(this + 8) + param_1 * *(float *)this + *(float *)(this + 0x10);
  *param_4 = param_2 * *(float *)(this + 0xc) + param_1 * *(float *)(this + 4) +
             *(float *)(this + 0x14);
  return;
}
