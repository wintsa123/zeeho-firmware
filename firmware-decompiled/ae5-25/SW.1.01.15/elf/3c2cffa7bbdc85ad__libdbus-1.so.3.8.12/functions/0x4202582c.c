// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 strlen、dbus_malloc0、memcpy、FUN_4202e95c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_4202582c
// 地址：0x4202582c
// 组件：libdbus-1.so.3.8.12
// 反编译器：Ghidra 12.2

int FUN_4202582c(char *param_1)

{
  size_t sVar1;
  uint uVar2;
  int iVar3;

  sVar1 = strlen(param_1);
  uVar2 = sVar1 + 0x22;
  if (uVar2 < 0x24) {
    uVar2 = 0x24;
  }
  iVar3 = dbus_malloc0(uVar2);
  if (iVar3 != 0) {
    memcpy((void *)(iVar3 + 0x21),param_1,sVar1 + 1);
    *(undefined4 *)(iVar3 + 4) = 0;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x10) = 0;
    FUN_4202e95c(iVar3);
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0x18) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
    *(byte *)(iVar3 + 0x20) = *(byte *)(iVar3 + 0x20) & 0xfe;
  }
  return iVar3;
}
