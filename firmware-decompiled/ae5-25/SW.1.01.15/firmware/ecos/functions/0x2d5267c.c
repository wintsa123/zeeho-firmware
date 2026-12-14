// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、s、FUN_ram_02d4ea56、FUN_ram_02db529e、FUN_ram_02d4c8f8，使用字符串 "%s(%d):%s(): error! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02d5267c
// 地址：0x2d5267c
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5267c(undefined4 *param_1)

{
  int iVar1;
  int unaff_gp;
  char local_29;
  char local_28;
  char local_27;
  char local_26;
  char local_25;
  short local_24;
  short local_22;
  undefined1 auStack_20 [4];
  undefined1 auStack_1c [4];

  local_29 = '\x03';
  if (*(int *)(unaff_gp + -0x25c8) == 0) {
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","pgc/pgc_core.c",0x11c5,
                     "DVD_PGC_GetCurChtStartTimeInSeqPGC_");
    *param_1 = 0;
    return 0xffffffff;
  }
  FUN_ram_02d4ea56(&local_29);
  if (local_29 == '\0') {
    *param_1 = 0;
  }
  else {
    iVar1 = FUN_ram_02db529e(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x3c),auStack_20,
                             &local_24,&local_28);
    if (iVar1 != 0) {
      return 5;
    }
    FUN_ram_02d4c8f8(&local_22,&local_27);
    if ((((local_22 == local_24) && (local_27 == local_28)) ||
        (FUN_ram_02d4c804(local_24,local_28,&local_26,&local_25), local_26 == '\0')) ||
       (local_25 == '\0')) {
      FUN_ram_02d1adfc(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20),0xffffffff);
      *param_1 = *(undefined4 *)(*(int *)(unaff_gp + -0x25c8) + 0x14);
      FUN_ram_02d1adb8(*(undefined4 *)(*(int *)(unaff_gp + -0x25c4) + 0x20));
    }
    else {
      FUN_ram_02d4de06(local_26,local_25,auStack_1c,param_1);
    }
  }
  return 0;
}
