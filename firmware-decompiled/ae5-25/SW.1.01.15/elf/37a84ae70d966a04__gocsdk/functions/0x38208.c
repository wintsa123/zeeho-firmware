// 功能：功能未能确认；可见对 fopen、__errno_location 的调用。
// 名称：FUN_00038208
// 地址：0x38208
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_00038208(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  char *pcVar5;

  iVar1 = __stack_chk_guard;
  wave_fp = fopen(param_1,param_2);
  uVar2 = 1;
  if (wave_fp == (FILE *)0x0) {
    iVar3 = FUN_0001e62c(1);
    if ((iVar3 == 0) || (iVar3 = get_log_level(), iVar3 < 1)) {
      uVar2 = 0;
    }
    else {
      piVar4 = __errno_location();
      pcVar5 = strerror(*piVar4);
      __android_log_print(6,&DAT_00088cf8,"open %s faied err:%s",param_1,pcVar5);
      uVar2 = 0;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
