// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b6e8、FUN_000974c8、FUN_00099060、FUN_0009905c、FUN_00080e00，使用字符串 "high compression not compiled in"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0003bb24
// 地址：0x3bb24
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003bb24(void)

{
  uint uVar1;
  undefined4 local_130;
  undefined2 local_12c;
  undefined2 local_12a;
  undefined2 local_128;
  char local_126;
  undefined1 local_125;
  uint local_124;

  FUN_0008b6e8(&local_12c,0,0x11c);
  local_125 = 1;
  local_126 = '\x01';
  if ((int)(DAT_000d9a98 << 0x18) < 0) {
    local_126 = '\x02';
  }
  else {
    local_125 = 5;
  }
  if ((DAT_000d9a98 & 0xe000) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("high compression not compiled in");
  }
  local_12c = FUN_00099060(0x1010);
  local_128 = FUN_00099060(0x940);
  local_12a = FUN_00099060(0x2030);
  local_124 = FUN_0009905c(0x3000000);
  if ((-1 < (int)(DAT_000d9a98 << 0xe)) || (local_126 == '\x03')) {
    uVar1 = FUN_0009905c(1);
    local_124 = local_124 | uVar1;
    if ((int)(DAT_000d9a98 << 0xf) < 0) {
      uVar1 = FUN_0009905c(2);
      local_124 = local_124 | uVar1;
    }
  }
  FUN_00080e00(1,&DAT_000ab672,9);
  DAT_000d9228 = 1;
  DAT_000d922c = 0;
  FUN_00080e00(1,&local_12c,0x19);
  FUN_000382d0(&local_12c,0x19);
  local_124 = FUN_0009905c(local_124);
  local_130 = DAT_000d922c;
  if ((local_124 & 0x1000) == 0) {
    local_130 = DAT_000d9228;
  }
  local_130 = FUN_0009905c();
  FUN_00080e00(1,&local_130,4);
  FUN_0003b89c(&local_12c);
  return;
}
