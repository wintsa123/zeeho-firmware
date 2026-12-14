// 功能：读取 0x20002244 的队列状态并向调用方提供 0x20004444 缓冲区及有效长度。
// 名称：FUN_08020960
// 地址：0x8020960
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

uint FUN_08020960(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;

  uVar1 = FUN_0802044a(0x20002244);
  if (199 < uVar1) {
    uVar1 = 200;
  }
  uVar1 = uVar1 & 0xffff;
  FUN_080202a2(0x20004444,0,200);
  iVar2 = FUN_0802050a(0x20002244,0x20004444,uVar1);
  if (iVar2 == 0) {
    FUN_0802055e(0x20002244,uVar1);
  }
  else {
    uVar1 = 0;
  }
  *param_1 = 0x20004444;
  return uVar1;
}
