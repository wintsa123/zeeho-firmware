// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001f90e、FUN_00029488、FUN_00029506、FUN_00029df8、FUN_0002019a，使用字符串 "err.c"，并访问全局量 DAT_000e3588，根据条件分支处理。
// 名称：FUN_00020baa
// 地址：0x20baa
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_00020baa(void)

{
  undefined *puVar1;
  undefined1 auStack_1ac [8];
  undefined1 auStack_1a4 [400];
  int local_14;
  int local_10;
  undefined *local_c;

  local_14 = 0;
  FUN_0001f90e();
  FUN_00029488(auStack_1ac);
  FUN_00029506(auStack_1a4,auStack_1ac);
  local_c = (undefined *)(**(code **)(DAT_000e3588 + 0x1c))(auStack_1a4);
  if (local_c == (undefined *)0x0) {
    local_c = (undefined *)FUN_00029df8(400,"err.c",0x3fb);
    if (local_c == (undefined *)0x0) {
      return &DAT_000e4a78;
    }
    FUN_00029506(local_c,auStack_1ac);
    *(undefined4 *)(local_c + 0x188) = 0;
    *(undefined4 *)(local_c + 0x18c) = 0;
    for (local_10 = 0; local_10 < 0x10; local_10 = local_10 + 1) {
      *(undefined4 *)(local_c + (local_10 + 0x22) * 4) = 0;
      *(undefined4 *)(local_c + (local_10 + 0x32) * 4) = 0;
    }
    local_14 = (**(code **)(DAT_000e3588 + 0x20))(local_c);
    puVar1 = (undefined *)(**(code **)(DAT_000e3588 + 0x1c))(local_c);
    if (local_c != puVar1) {
      FUN_0002019a(local_c);
      return &DAT_000e4a78;
    }
    if (local_14 != 0) {
      FUN_0002019a(local_14);
    }
  }
  return local_c;
}
