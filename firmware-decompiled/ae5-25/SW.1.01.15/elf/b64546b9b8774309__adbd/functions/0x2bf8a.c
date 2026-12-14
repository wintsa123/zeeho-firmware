// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000404fc、FUN_00020326，使用字符串 "obj_dat.c"，并访问全局量 DAT_000e4c80，根据条件分支处理。
// 名称：FUN_0002bf8a
// 地址：0x2bf8a
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined * FUN_0002bf8a(int param_1)

{
  undefined *puVar1;
  undefined1 auStack_2c [8];
  int local_24;
  undefined4 local_14;
  undefined1 *local_10;
  int local_c;

  if ((param_1 < 0) || (0x37c < param_1)) {
    if (DAT_000e4c80 == 0) {
      puVar1 = (undefined *)0x0;
    }
    else {
      local_14 = 3;
      local_10 = auStack_2c;
      local_24 = param_1;
      local_c = FUN_000404fc(DAT_000e4c80,&local_14);
      if (local_c == 0) {
        FUN_00020326(8,0x67,0x65,"obj_dat.c",0x13b);
        puVar1 = (undefined *)0x0;
      }
      else {
        puVar1 = *(undefined **)(local_c + 4);
      }
    }
  }
  else if ((param_1 == 0) || (*(int *)(&DAT_000b84f0 + param_1 * 0x18) != 0)) {
    puVar1 = &DAT_000b84e8 + param_1 * 0x18;
  }
  else {
    FUN_00020326(8,0x67,0x65,"obj_dat.c",0x12a);
    puVar1 = (undefined *)0x0;
  }
  return puVar1;
}
