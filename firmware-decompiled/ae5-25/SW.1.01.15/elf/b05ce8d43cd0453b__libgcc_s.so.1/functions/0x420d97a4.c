// 功能：功能未能确认；可见调用方 __gcc_personality_v0。
// 名称：FUN_420d97a4
// 地址：0x420d97a4
// 组件：libgcc_s.so.1
// 反编译器：Ghidra 12.2

void FUN_420d97a4(byte *param_1,uint *param_2)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;

  uVar4 = 0;
  uVar3 = 0;
  do {
    bVar1 = *param_1;
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 7;
    uVar4 = uVar4 | (bVar1 & 0x7f) << uVar2;
    param_1 = param_1 + 1;
  } while ((int)((uint)bVar1 << 0x18) < 0);
  *param_2 = uVar4;
  return;
}
