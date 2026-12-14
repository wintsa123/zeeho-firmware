// 功能：把参数与线程随机控制块偏移 +8 的状态关联：调用 FUN_004f9aa0(param_1, tls_ctx+8)，成功返回 0，失败返回 -1。
// 名称：FUN_004f9b04
// 地址：0x4f9b04
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004f9b04(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;

  iVar2 = __tls_get_addr(&PTR_006709c0);
  uVar3 = FUN_004f9aa0(param_1,iVar2 + 8);
  cVar1 = FUN_004fbab4(uVar3);
  if (cVar1 == '\x01') {
    uVar3 = 0;
  }
  else {
    uVar3 = 0xffffffff;
  }
  return uVar3;
}
