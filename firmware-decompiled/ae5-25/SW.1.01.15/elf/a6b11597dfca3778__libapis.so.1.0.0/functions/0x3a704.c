// 功能：DisplayControlPrivate::aspectFromDisplayToQt()：显示端宽高比模式到 Qt 枚举的映射，仅保留 1/2，其余归为 0。
// 名称：aspectFromDisplayToQt
// 地址：0x3a704
// 组件：libapis.so.1.0.0
// 反编译器：Ghidra 12.2

/* DisplayControlPrivate::aspectFromDisplayToQt(unsigned int) const */

uint __thiscall
DisplayControlPrivate::aspectFromDisplayToQt(DisplayControlPrivate *this,uint param_1)

{
  if ((param_1 != 1) && (param_1 != 2)) {
    param_1 = 0;
  }
  return param_1;
}
