// 功能：bcm89373 补丁 0x262f4e，按 +0x22 和关联对象状态更新字段，按 +0x5a 的编号清除位图位，后续分支使用 +0xf 字节并尾跳 0x130e2。
// 名称：FUN_000cb080
// 地址：0xcb080
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// 按 0xfc4c 的目标地址拼接 bcm89373 补丁 0x262f4e。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_000cb080(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;

  iVar4 = *(int *)(param_1 + 0x48);
  if (*(short *)(param_1 + 0x22) == 2) {
    uVar1 = func_0x00011628();
    if ((uVar1 & *(uint *)(iVar4 + 0xf4)) == 0) {
      func_0x0001dbb2(iVar4);
    }
  }
  if (*(char *)(iVar4 + 0x9d) != '\0') {
    *(byte *)(iVar4 + 0x98) = (*(byte *)(iVar4 + 0x98) & 0x87) + 0x18;
    *(byte *)(iVar4 + 0x99) = (*(byte *)(iVar4 + 0x99) & 0x83) + 0xc;
  }
  *_DAT_0026303c = *_DAT_0026303c & ~(1 << *(sbyte *)(param_1 + 0x5a));
  if (*(char *)(param_1 + 0xf) == '\x01') {
    uVar2 = func_0x00018df4(*(undefined1 *)(iVar4 + 0xa4));
    iVar3 = func_0x00078054();
    if (iVar3 != 0) {
      iVar3 = func_0x00080f54(*(undefined1 *)(iVar4 + 0xa4));
      func_0x00078f30(uVar2,*(undefined1 *)(iVar3 + 0x5a));
    }
    iVar3 = func_0x00080f54(*(undefined1 *)(iVar4 + 0xa4));
    func_0x00078f30(iVar4,*(undefined1 *)(iVar3 + 0x5a));
  }
  func_0x0008245c(param_1,100);
  func_0x000130e2(0);
  return;
}
