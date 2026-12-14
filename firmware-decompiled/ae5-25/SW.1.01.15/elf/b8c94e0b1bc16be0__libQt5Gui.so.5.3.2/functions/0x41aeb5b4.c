// 功能：实现 cacheKey：处理相关业务逻辑；调用 QPalette::cacheKey，返回处理结果。
// 名称：cacheKey
// 地址：0x41aeb5b4
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::cacheKey() const */

undefined8 __thiscall QPalette::cacheKey(QPalette *this)

{
  int iVar1;

  iVar1 = *(int *)(*(int *)this + 0xf8);
  return CONCAT44(*(uint *)(*(int *)this + 0xf4) | iVar1 >> 0x1f,iVar1);
}
