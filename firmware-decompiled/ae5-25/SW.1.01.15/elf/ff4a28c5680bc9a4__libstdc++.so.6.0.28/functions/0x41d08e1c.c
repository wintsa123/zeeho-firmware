// 功能：实现 pubsync：处理相关业务逻辑；调用 std::wstreambuf::pubsync，根据条件分支处理，返回处理结果。
// 名称：pubsync
// 地址：0x41d08e1c
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wstreambuf::pubsync() */

undefined4 __thiscall std::wstreambuf::pubsync(wstreambuf *this)

{
  undefined4 uVar1;

  if (*(code **)(*(int *)this + 0x18) == sync) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x41d08e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (**(code **)(*(int *)this + 0x18))();
  return uVar1;
}
