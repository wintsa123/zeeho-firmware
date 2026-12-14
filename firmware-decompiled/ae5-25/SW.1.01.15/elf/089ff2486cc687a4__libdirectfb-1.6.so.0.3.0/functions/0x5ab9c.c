// 功能：内部函数：作为内部辅助例程执行数据处理；调用 lseek、write，操作全局量 DAT_000c0d3c、DAT_000c0d4c。
// 名称：FUN_0005ab9c
// 地址：0x5ab9c
// 组件：libdirectfb-1.6.so.0.3.0
// 反编译器：Ghidra 12.2

void FUN_0005ab9c(void)

{
  int __fd;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  __fd = DAT_000c0d3c;
  lseek(DAT_000c0d3c,0x11,0);
  write(__fd,"",1);
  lseek(DAT_000c0d3c,0,0);
  uVar3 = DAT_000c0d4c;
  uVar2 = DAT_000c0d48;
  puVar1 = DAT_000c0d40;
  *DAT_000c0d40 = 0xffaabbcc;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  puVar1[3] = 0xccbbaaff;
  return;
}
