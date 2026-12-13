// 功能：设置 NonBlocking。
// 名称：setNonBlocking
// 地址：0x155b4
// 组件：libnetlink_detector.so.2.0.9
// 反编译器：Ghidra 12.2

uint setNonBlocking(undefined4 param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = fcntl64(param_1,3,0);
  if (uVar1 != 0xffffffff) {
    iVar2 = fcntl64(param_1,4,uVar1 | 0x800);
    uVar1 = -(uint)(iVar2 != 0);
  }
  return uVar1;
}
