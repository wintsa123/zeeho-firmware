// 功能：实现 in_avail：处理相关业务逻辑；调用 std::wstreambuf::in_avail，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：in_avail
// 地址：0x41d08e3c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::in_avail() */

int __thiscall std::wstreambuf::in_avail(wstreambuf *this)

{
  int iVar1;

  if (*(int *)(this + 0xc) == *(int *)(this + 8)) {
    if (*(code **)(*(int *)this + 0x1c) != showmanyc) {
                    /* WARNING: Could not recover jumptable at 0x41d08e68. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      iVar1 = (**(code **)(*(int *)this + 0x1c))(this);
      return iVar1;
    }
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)(this + 0xc) - *(int *)(this + 8) >> 2;
  }
  return iVar1;
}
