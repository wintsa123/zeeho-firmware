// 功能：内部函数：作为内部辅助例程处理实时内核/线程同步相关逻辑；调用 FUN_0001e62c、get_log_level、__android_log_print、FUN_00038f44、get_time_s，使用字符串 "__record_handler into:%d sco_use_msbc:%d"，并访问全局量 DAT_00088cf8，根据条件分支处理。
// 名称：FUN_00038f9c
// 地址：0x38f9c
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038f9c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"__record_handler into:%d sco_use_msbc:%d",DAT_000c0888,
                        sco_use_msbc);
  }
  while (DAT_000c0b38 != '\0') {
    while (iVar2 = FUN_00038f44(&DAT_000c09e8,0xa0), 0 < iVar2) {
      iVar3 = get_time_s();
      if (DAT_000c0b30 == 0) {
        DAT_000c0b34 = DAT_000c0b34 + iVar2;
        DAT_000c0b30 = iVar3;
      }
      else {
        DAT_000c0b34 = DAT_000c0b34 + iVar2;
        if (0 < iVar3 - DAT_000c0b30) {
          iVar4 = FUN_0001e62c();
          if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
            iVar4 = iVar2;
            uVar5 = FUN_00087bc0(DAT_000c0b34,iVar3 - DAT_000c0b30);
            __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","RECORD",uVar5,iVar4);
          }
          DAT_000c0b34 = 0;
          DAT_000c0b30 = iVar3;
        }
      }
      FUN_0003e78c(8000,1,&DAT_000c09e8,iVar2);
      if (DAT_000c0b38 == '\0') goto LAB_00039034;
    }
    iVar3 = get_time_s();
    if (DAT_000c0b28 == 0) {
      DAT_000c0b2c = iVar2 + DAT_000c0b2c;
      DAT_000c0b28 = iVar3;
    }
    else {
      DAT_000c0b2c = DAT_000c0b2c + iVar2;
      if (0 < iVar3 - DAT_000c0b28) {
        iVar4 = FUN_0001e62c();
        if ((iVar4 != 0) && (iVar4 = get_log_level(), 1 < iVar4)) {
          uVar5 = FUN_00087bc0(DAT_000c0b2c,iVar3 - DAT_000c0b28);
          __android_log_print(4,&DAT_00088cf8,"%s %ld B/s len:%d","RECORDERR",uVar5,iVar2);
        }
        DAT_000c0b2c = 0;
        DAT_000c0b28 = iVar3;
      }
    }
  }
LAB_00039034:
  iVar2 = FUN_0001e62c();
  if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
    __android_log_print(4,&DAT_00088cf8,"rec thread over");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
