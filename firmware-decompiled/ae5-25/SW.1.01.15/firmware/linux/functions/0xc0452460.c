// 功能：按模块 taint 标志位依次输出 P、O、F、C、E、K 等污染标记字符，并返回写入的字符个数。
// 名称：module_flags_taint
// 地址：0xc0452460
// 组件：Linux
// 反编译器：Ghidra 12.2

uint module_flags_taint(int param_1,undefined1 *param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;

  uVar2 = *(uint *)(param_1 + 0x118);
  uVar1 = uVar2 & 1;
  if (uVar1 != 0) {
    *param_2 = 0x50;
    uVar2 = *(uint *)(param_1 + 0x118);
  }
  bVar4 = (uVar2 & 0x1000) != 0;
  if (bVar4) {
    uVar2 = 0x4f;
  }
  if (bVar4) {
    param_2[uVar1] = (char)uVar2;
    uVar2 = *(uint *)(param_1 + 0x118);
    uVar1 = uVar1 + 1;
  }
  bVar4 = (uVar2 & 2) != 0;
  if (bVar4) {
    uVar2 = 0x46;
  }
  if (bVar4) {
    param_2[uVar1] = (char)uVar2;
    uVar2 = *(uint *)(param_1 + 0x118);
    uVar1 = uVar1 + 1;
  }
  bVar4 = (uVar2 & 0x400) != 0;
  if (bVar4) {
    uVar2 = 0x43;
  }
  if (bVar4) {
    param_2[uVar1] = (char)uVar2;
    uVar2 = *(uint *)(param_1 + 0x118);
    uVar1 = uVar1 + 1;
  }
  bVar4 = (uVar2 & 0x2000) != 0;
  if (bVar4) {
    uVar2 = 0x45;
  }
  if (bVar4) {
    param_2[uVar1] = (char)uVar2;
    uVar2 = *(uint *)(param_1 + 0x118);
    uVar1 = uVar1 + 1;
  }
  iVar3 = uVar2 << 0x10;
  bVar4 = iVar3 < 0;
  if (bVar4) {
    iVar3 = 0x4b;
  }
  if (bVar4) {
    param_2[uVar1] = (char)iVar3;
    uVar1 = uVar1 + 1;
  }
  return uVar1;
}
