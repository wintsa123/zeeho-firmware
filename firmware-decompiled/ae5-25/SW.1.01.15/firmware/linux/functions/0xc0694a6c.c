// 功能：seq_file 展示 unix 套接字：输出表头后逐 socket 打印引用、协议、标志、类型、状态、inode 与路径。
// 名称：unix_seq_show
// 地址：0xc0694a6c
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 unix_seq_show(undefined4 param_1,int param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  char cVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;

  if (param_2 == 1) {
    seq_puts(param_1,"Num       RefCount Protocol Flags    Type St Inode Path\n");
    return 0;
  }
  uVar9 = *(undefined4 *)(param_2 + 100);
  uVar1 = *(undefined2 *)(param_2 + 0xe2);
  if (*(char *)(param_2 + 0x12) == '\n') {
    uVar7 = 0x10000;
  }
  else {
    uVar7 = 0;
  }
  if (*(int *)(param_2 + 0x184) == 0) {
    if (*(char *)(param_2 + 0x12) == '\x01') {
      uVar8 = 2;
    }
    else {
      uVar8 = 4;
    }
  }
  else if (*(char *)(param_2 + 0x12) == '\x01') {
    uVar8 = 3;
  }
  else {
    uVar8 = 1;
  }
  uVar2 = sock_i_ino(param_2);
  seq_printf(param_1,"%pK: %08X %08X %08X %04X %02X %5lu",param_2,uVar9,0,uVar7,uVar1,uVar8,uVar2);
  if (*(int *)(param_2 + 0x1c8) != 0) {
    seq_putc(param_1,0x20);
    uVar6 = *(uint *)(*(int *)(param_2 + 0x1c8) + 4);
    uVar4 = *(uint *)(*(int *)(param_2 + 0x1c8) + 8);
    if (0xff < uVar4) {
      uVar6 = uVar6 - 3;
    }
    if (uVar4 < 0x100) {
      seq_putc(param_1,0x40);
      uVar6 = uVar6 - 2;
    }
    uVar4 = (uint)(uVar4 < 0x100);
    if ((int)uVar4 < (int)uVar6) {
      do {
        iVar5 = *(int *)(param_2 + 0x1c8) + uVar4;
        uVar4 = uVar4 + 1;
        cVar3 = *(char *)(iVar5 + 0xe);
        if (cVar3 == '\0') {
          cVar3 = '@';
        }
        seq_putc(param_1,cVar3);
      } while (uVar4 != uVar6);
    }
  }
  seq_putc(param_1,10);
  return 0;
}
