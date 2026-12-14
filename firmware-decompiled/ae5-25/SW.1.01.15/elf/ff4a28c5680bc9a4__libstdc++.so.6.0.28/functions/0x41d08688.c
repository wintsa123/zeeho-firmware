// 功能：实现 uflow：处理相关业务逻辑；调用 std::streambuf::uflow，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：uflow
// 地址：0x41d08688
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::streambuf::uflow() */

uint __thiscall std::streambuf::uflow(streambuf *this)

{
  byte bVar1;
  int iVar2;

  if (*(code **)(*(int *)this + 0x24) == underflow) {
    return 0xffffffff;
  }
  iVar2 = (**(code **)(*(int *)this + 0x24))();
  if (iVar2 == -1) {
    return 0xffffffff;
  }
  bVar1 = **(byte **)(this + 8);
  *(byte **)(this + 8) = *(byte **)(this + 8) + 1;
  return (uint)bVar1;
}
