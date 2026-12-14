// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0007c35c、FUN_000971dc，操作全局量 DAT_000d9a80、DAT_000bb1ac，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0007c37c
// 地址：0x7c37c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007c37c(void)

{
  int iVar1;
  uint uVar2;
  undefined4 in_r3;

  iVar1 = DAT_000d9a80;
  uVar2 = *(uint *)(DAT_000d9a80 + 0x48);
  *(uint *)(DAT_000d9a80 + 0x48) = uVar2 | 0x1400;
  if (*(char *)(iVar1 + 0x44) == '\r') {
    *(uint *)(iVar1 + 0x48) = uVar2 | 0x1500;
  }
  *(uint *)(iVar1 + 0x54) = *(uint *)(iVar1 + 0x54) | 0xa3b;
  *(undefined1 *)(iVar1 + 0x59) = 3;
  *(undefined1 *)(iVar1 + 0x5a) = 0x1c;
  *(undefined1 *)(iVar1 + 100) = 10;
  *(undefined1 *)(iVar1 + 0x60) = 0;
  *(undefined2 *)(iVar1 + 0x5c) = 0x415;
  FUN_0007c35c();
  FUN_000971dc(1,&DAT_000bb1ac,1,in_r3);
  return;
}
