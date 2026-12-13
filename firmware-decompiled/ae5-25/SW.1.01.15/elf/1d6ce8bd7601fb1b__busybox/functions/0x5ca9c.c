// 功能：功能未能确认；函数体调用了 FUN_00080d34、FUN_00080d1c。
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
