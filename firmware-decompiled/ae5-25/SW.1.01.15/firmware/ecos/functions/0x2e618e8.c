// 功能：读取 DSP 第 0 槽的版本修订号，槽为空时返回 0。
// 名称：FUN_ram_02e618e8
// 地址：0x2e618e8
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02e618e8(void)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = FUN_ram_02e618b2(0);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = *(undefined4 *)(iVar1 + 0x28);
  }
  return uVar2;
}
