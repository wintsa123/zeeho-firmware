// 功能：功能未能确认；可见循环处理逻辑。
// 名称：FUN_000f3b40
// 地址：0xf3b40
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_000f3b40(int param_1,undefined4 *param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;

  puVar1 = (undefined1 *)(param_1 + param_3);
  iVar2 = 0x10;
  do {
    uVar3 = *param_2;
    iVar2 = iVar2 + -1;
    *puVar1 = (char)uVar3;
    puVar1[0x40] = (char)((uint)uVar3 >> 8);
    puVar1[0x80] = (char)((uint)uVar3 >> 0x10);
    puVar1[0xc0] = (char)((uint)uVar3 >> 0x18);
    puVar1 = puVar1 + 0x100;
    param_2 = param_2 + 1;
  } while (iVar2 != 0);
  return;
}
