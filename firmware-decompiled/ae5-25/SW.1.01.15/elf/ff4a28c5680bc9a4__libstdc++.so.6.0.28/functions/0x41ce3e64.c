// 功能：功能未能确认；通过 *in_r0 + 0x34 处的函数指针间接调用。
// 名称：sync
// 地址：0x41ce3e64
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::wfilebuf::sync() */

undefined4 std::wfilebuf::sync(void)

{
  int *in_r0;
  int iVar1;
  undefined4 uVar2;

  if ((uint)in_r0[5] <= (uint)in_r0[4]) {
    return 0;
  }
  iVar1 = (**(code **)(*in_r0 + 0x34))();
  uVar2 = 0xffffffff;
  if (iVar1 != -1) {
    uVar2 = 0;
  }
  return uVar2;
}
