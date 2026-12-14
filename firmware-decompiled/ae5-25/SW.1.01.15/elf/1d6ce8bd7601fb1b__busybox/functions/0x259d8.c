// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097222、FUN_0009ce5c，操作全局量 DAT_000d9090，根据条件分支处理，包含循环遍历。
// 名称：FUN_000259d8
// 地址：0x259d8
// 组件：busybox
// 反编译器：Ghidra 12.2

bool FUN_000259d8(void)

{
  uint uVar1;
  uint uVar2;

  uVar2 = 0;
  FUN_00097222();
  while ((uVar1 = FUN_0009ce5c(&DAT_000d9090), uVar1 != 0xffffffff && (uVar1 != 10))) {
    if ((uVar2 == 0) && (((uVar1 & 0xff) != 0x20 && ((uVar1 & 0xff) != 9)))) {
      uVar2 = uVar1 & 0xff | 0x20;
    }
  }
  return uVar2 == 0x79;
}
