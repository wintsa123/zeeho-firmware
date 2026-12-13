// 功能：功能未能确认。
// 名称：restoreCallingIdentity
// 地址：0x2d0ca
// 组件：libbinder.so
// 反编译器：Ghidra 12.2

/* android::IPCThreadState::restoreCallingIdentity(long long) */

void android::IPCThreadState::restoreCallingIdentity(longlong param_1)

{
  undefined4 in_r2;
  undefined4 in_r3;

  *(undefined4 *)((int)param_1 + 0x94) = in_r2;
  *(undefined4 *)((int)param_1 + 0x98) = in_r3;
  return;
}
