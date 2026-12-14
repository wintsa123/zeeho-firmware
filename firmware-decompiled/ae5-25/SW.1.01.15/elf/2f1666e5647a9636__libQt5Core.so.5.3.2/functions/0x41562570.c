// 功能：实现 children：处理相关业务逻辑；调用 QResource::children、FUN_415623b0、FUN_414e5ca0，返回处理结果。
// 名称：children
// 地址：0x41562570
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QResource::children() const */

void QResource::children(void)

{
  undefined4 *in_r1;

  FUN_415623b0(*in_r1);
  FUN_414e5ca0();
  return;
}
