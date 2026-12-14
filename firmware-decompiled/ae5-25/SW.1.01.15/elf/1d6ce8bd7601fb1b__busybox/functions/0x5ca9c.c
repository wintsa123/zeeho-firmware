// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080d34、FUN_00080d1c、FUN_0009587e、FUN_000985a2、FUN_0008b6e8，使用字符串 "/proc"，并访问全局量 LAB_000ac7e8_1，根据条件分支处理。
// 名称：FUN_0005ca9c
// 地址：0x5ca9c
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005ca9c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_80 [16];
  undefined4 local_70;

  FUN_00080d34("/proc");
  uVar1 = FUN_00080d1c(&LAB_000ac7e8_1);
  FUN_0009587e("meminfo");
  FUN_0009587e("version");
  while (iVar2 = FUN_000985a2(uVar1), iVar2 != 0) {
    if (*(byte *)(iVar2 + 0x13) - 0x30 < 10) {
      iVar2 = iVar2 + 0x13;
      FUN_0008b6e8(auStack_80,0,0x68);
      local_70 = 0x16d;
      FUN_0005c9c8(iVar2,auStack_80,0x35);
      FUN_0005ca7c(iVar2,"smaps");
      FUN_0005ca7c(iVar2,"cmdline");
      FUN_0005ca7c(iVar2,"stat");
    }
  }
  return;
}
