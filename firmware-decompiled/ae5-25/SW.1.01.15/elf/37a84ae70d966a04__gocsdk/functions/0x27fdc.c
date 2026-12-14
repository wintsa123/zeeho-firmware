// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_0001f65c、FUN_0001e62c、get_log_level、__android_log_print、memset，使用字符串 "goc_app"，并访问全局量 DAT_000c0590，根据条件分支处理。
// 名称：FUN_00027fdc
// 地址：0x27fdc
// 组件：gocsdk
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_00027fdc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  char acStack_830 [2052];
  int local_2c;

  local_2c = __stack_chk_guard;
  uVar1 = FUN_0001f65c();
  if (DAT_000c0590 < uVar1) {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,"goc_app","phonebook index:%d",DAT_000c0590);
    }
    uVar3 = indicates._224_4_;
    if ((indicates._224_4_ != 0) && (*(char *)indicates._224_4_ != '\0')) {
      memset(acStack_830,0,0x802);
      strcpy(acStack_830,(char *)uVar3);
      iVar2 = pbap_get_current_index();
      if (iVar2 == DAT_000c05e4) {
        iVar2 = default_setting_get_maxContactsSizePerItem();
        if (iVar2 < DAT_000c05e8) {
          iVar2 = FUN_0001e62c();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,"goc_app","only callback lessthan 5 per");
          }
          goto LAB_0002802c;
        }
        DAT_000c05e8 = DAT_000c05e8 + 1;
      }
      else {
        DAT_000c05e8 = 1;
        DAT_000c05e4 = pbap_get_current_index();
      }
      DAT_000c0590 = DAT_000c0590 + 1;
      FUN_00023c6c(param_1);
      FUN_000232d0(acStack_830,"index",DAT_000c05e4);
      FUN_000232d0(acStack_830,&DAT_0008b324,param_2);
      FUN_00023adc(acStack_830,"name",param_3);
      FUN_00023adc(acStack_830,"number",param_4);
      FUN_00021644(acStack_830);
    }
  }
  else {
    iVar2 = FUN_0001e62c();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), uVar1 = DAT_000c0590, 0 < iVar2)) {
      uVar3 = FUN_0001f65c();
      __android_log_print(6,"goc_app","phonebook num overflow:%d,max:%d",uVar1,uVar3);
    }
    iVar2 = get_time_ms();
    if (500 < (uint)(iVar2 - DAT_000c05e0)) {
      DAT_000c05e0 = get_time_ms();
      pbap_abort(param_1);
    }
  }
LAB_0002802c:
  if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
