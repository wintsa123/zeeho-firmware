// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009499c、FUN_0008a950、FUN_0004568c、FUN_000410d0、FUN_0008f540，使用字符串 "Inode %u is marked as \'unused\', but it is u…"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_000457bc
// 地址：0x457bc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_000457bc(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char cVar3;
  uint uVar4;

  iVar1 = DAT_000d9a80;
  *(int *)(DAT_000d9a80 + 0x34) = *(int *)(DAT_000d9a80 + 0x34) + 1;
  if (*(char *)(*(int *)(iVar1 + 0x44) + param_1) == '\0') {
    iVar2 = FUN_0009499c(*(undefined4 *)(iVar1 + 0x3c),param_1);
    if (iVar2 == 0) {
      FUN_0008a950("Inode %u is marked as \'unused\', but it is used for file \'%s\'\n",param_1,
                   iVar1 + 0x1510);
      if (DAT_000d9a98 << 0x1d < 0) {
        iVar2 = FUN_0004568c("Mark as \'in use\'",1);
        if (iVar2 == 0) {
          *(undefined4 *)(iVar1 + 8) = 1;
        }
        else {
          FUN_000410d0(*(undefined4 *)(iVar1 + 0x3c),param_1);
        }
      }
    }
    uVar4 = param_2 & 0xf000;
    if (uVar4 == 0x4000) {
      *(int *)(iVar1 + 0x1c) = *(int *)(iVar1 + 0x1c) + 1;
    }
    else if (uVar4 == 0x8000) {
      *(int *)(iVar1 + 0x20) = *(int *)(iVar1 + 0x20) + 1;
    }
    else if (uVar4 == 0x2000) {
      *(int *)(iVar1 + 0x28) = *(int *)(iVar1 + 0x28) + 1;
    }
    else if (uVar4 == 0x6000) {
      *(int *)(iVar1 + 0x24) = *(int *)(iVar1 + 0x24) + 1;
    }
    else if (uVar4 == 0xa000) {
      *(int *)(iVar1 + 0x30) = *(int *)(iVar1 + 0x30) + 1;
    }
    else if ((uVar4 != 0xc000) && (uVar4 != 0x1000)) {
      FUN_0008a950("%s has mode %05o\n",iVar1 + 0x1510,param_2);
    }
  }
  else {
    *(int *)(iVar1 + 0x2c) = *(int *)(iVar1 + 0x2c) + 1;
  }
  cVar3 = *(char *)(*(int *)(iVar1 + 0x44) + param_1) + '\x01';
  *(char *)(*(int *)(iVar1 + 0x44) + param_1) = cVar3;
  if (cVar3 == '\0') {
    FUN_0008f540("Warning: inode count too big");
    *(char *)(*(int *)(iVar1 + 0x44) + param_1) = *(char *)(*(int *)(iVar1 + 0x44) + param_1) + -1;
    *(undefined4 *)(iVar1 + 8) = 1;
  }
  return;
}
