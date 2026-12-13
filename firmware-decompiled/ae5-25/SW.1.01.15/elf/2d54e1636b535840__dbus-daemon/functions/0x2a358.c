// 功能：功能未能确认；可见计算字符串长度、复制指定字节数的内存的操作。
// 名称：FUN_0002a358
// 地址：0x2a358
// 组件：dbus-daemon
// 反编译器：Ghidra 12.2

int FUN_0002a358(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;

  sVar1 = strlen(param_1);
  uVar2 = sVar1 + 0x22;
  if (uVar2 < 0x24) {
    uVar2 = 0x24;
  }
  iVar3 = FUN_0003059c(uVar2);
  if (iVar3 != 0) {
    memcpy((void *)(iVar3 + 0x21),param_1,sVar1 + 1);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    FUN_00031dec(iVar3);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(byte *)(iVar3 + 0x20) = *(byte *)(iVar3 + 0x20) & 0xfe;
  }
  return iVar3;
}
