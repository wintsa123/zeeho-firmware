// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_00040854、memset、FUN_0003231c，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_000436b4
// 地址：0x436b4
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_000436b4(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;

  iVar6 = *(int *)(param_1 + 0xc);
  pcVar5 = *(char **)(iVar6 + 0x38);
  iVar2 = FUN_00040854(*(undefined4 *)(iVar6 + 0x48));
  if (iVar2 == 0) {
    pcVar5[0] = 'S';
    pcVar5[1] = 'Q';
    pcVar5[2] = 'L';
    pcVar5[3] = 'i';
    pcVar5[8] = 'o';
    pcVar5[9] = 'r';
    pcVar5[10] = 'm';
    pcVar5[0xb] = 'a';
    pcVar5[4] = 't';
    pcVar5[5] = 'e';
    pcVar5[6] = ' ';
    pcVar5[7] = 'f';
    pcVar5[0xc] = 't';
    pcVar5[0xd] = ' ';
    pcVar5[0xe] = '3';
    pcVar5[0xf] = '\0';
    pcVar5[0x10] = (char)((uint)*(undefined4 *)(param_1 + 0x20) >> 8);
    uVar1 = *(undefined2 *)(param_1 + 0x22);
    pcVar5[0x12] = '\x01';
    pcVar5[0x13] = '\x01';
    pcVar5[0x11] = (char)uVar1;
    uVar4 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = *(undefined4 *)(param_1 + 0x24);
    pcVar5[0x15] = '@';
    pcVar5[0x16] = ' ';
    pcVar5[0x14] = (char)uVar4 - (char)uVar3;
    pcVar5[0x17] = ' ';
    memset(pcVar5 + 0x18,0,0x4c);
    FUN_0003231c(iVar6,0xd);
    *(ushort *)(param_1 + 0x16) = *(ushort *)(param_1 + 0x16) | 2;
    *(uint *)(pcVar5 + 0x34) = (uint)*(byte *)(param_1 + 0x11) << 0x18;
    *(uint *)(pcVar5 + 0x40) = (uint)*(byte *)(param_1 + 0x12) << 0x18;
    *(undefined4 *)(param_1 + 0x2c) = 1;
    pcVar5[0x1f] = '\x01';
  }
  return iVar2;
}
