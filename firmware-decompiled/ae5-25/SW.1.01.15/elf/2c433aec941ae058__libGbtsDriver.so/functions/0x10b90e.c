// 功能：QCA6125 补丁 0x4628e，检查当前消息是否匹配、类型与关联字段，满足条件时在 +0x76 设置掩码 0x300，再调用原处理。
// 名称：FUN_0010b90e
// 地址：0x10b90e
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2，结合静态指令复核

// QCA6125 补丁 0x4628e 独立重导。正文中的绝对地址按内层镜像解释。
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0010b90e(int param_1)

{
  byte bVar1;
  int iVar2;

  iVar2 = **(int **)(param_1 + 4);
  if (((*(int *)(iVar2 + 8) == param_1) && (*(char *)(param_1 + 0x14) != '\x01')) &&
     (*(char *)(iVar2 + 0x36) != '\0')) {
    bVar1 = *_DAT_00046404;
    if (-1 < (int)((uint)bVar1 << 0x1a)) {
      if ((bVar1 & 1) == 0) {
        if ((bVar1 != 0) || ((int)((uint)*(byte *)(_DAT_00046408 + 0xc) << 0x18) < 0))
        goto LAB_000462d6;
        if (*(int *)(_DAT_0004640c + 0xc) == _DAT_00046410) goto LAB_000462d6;
      }
      *(ushort *)(iVar2 + 0x76) = *(ushort *)(iVar2 + 0x76) | 0x300;
    }
  }
LAB_000462d6:
  func_0x00056184();
  return;
}
