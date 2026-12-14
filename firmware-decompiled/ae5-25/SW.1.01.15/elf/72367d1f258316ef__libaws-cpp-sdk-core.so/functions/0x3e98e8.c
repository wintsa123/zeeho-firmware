// 功能：按键（const char*）从 JsonView 子对象读取 int64_t 值；键不存在或类型不符时返回 0，否则经 AsInt64 转换。
// 名称：GetInt64
// 地址：0x3e98e8
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Crt::JsonView::GetInt64(char const*) const */

undefined8 __thiscall Aws::Crt::JsonView::GetInt64(JsonView *this,char *param_1)

{
  undefined8 uVar1;

  uVar1 = GetDouble(this,param_1);
  uVar1 = __aeabi_d2lz((int)uVar1,(int)((ulonglong)uVar1 >> 0x20));
  return uVar1;
}
