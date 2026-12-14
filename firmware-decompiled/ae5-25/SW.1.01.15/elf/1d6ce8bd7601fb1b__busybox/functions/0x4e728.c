// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00055bcc、FUN_00055bfc，使用字符串 "Built-in commands: ------------------ "，并访问全局量 PTR_DAT_000a3a10，根据条件分支处理。
// 名称：FUN_0004e728
// 地址：0x4e728
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0004e728(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;

  iVar3 = 0;
  uVar4 = 0;
  FUN_00055bcc("Built-in commands:\n------------------\n");
  uVar2 = 9;
  while( true ) {
    iVar1 = FUN_00055bcc("%c%s",uVar2,(&PTR_DAT_000a3a10)[iVar3 * 2] + 1);
    uVar4 = uVar4 + iVar1;
    if (0x3c < uVar4) {
      uVar4 = 0;
      FUN_00055bcc(&DAT_000bb1ac);
    }
    iVar3 = iVar3 + 1;
    if (iVar3 == 0x2c) break;
    if (uVar4 == 0) {
      uVar2 = 9;
    }
    else {
      uVar2 = 0x20;
    }
  }
  FUN_00055bfc(&DAT_000d9120);
  return 0;
}
