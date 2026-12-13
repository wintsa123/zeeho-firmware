// 功能：功能未能确认；可见对 __tls_get_addr 的调用。
// 名称：FUN_004f9798
// 地址：0x4f9798
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9798(void)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined8 local_10;

  local_10 = 0;
  uVar2 = FUN_0053dee8(&local_10);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 != '\x01') {
    return 0xffffffff;
  }
  piVar3 = (int *)__tls_get_addr(&PTR_006709c0);
  if (piVar3[1] != local_10._4_4_ || *piVar3 != (int)local_10) {
    uVar2 = FUN_004fb758();
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
    uVar2 = FUN_004f9708();
    cVar1 = FUN_004fbab4(uVar2);
    if (cVar1 != '\x01') {
      return 0xffffffff;
    }
  }
  return 0;
}
