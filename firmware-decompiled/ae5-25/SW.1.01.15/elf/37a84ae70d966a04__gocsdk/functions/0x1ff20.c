// 功能：内部函数：作为内部辅助例程处理蓝牙协议栈相关逻辑；调用 FUN_0001f20c、default_setting_get_bt_en_node、open、printf、ioctl，使用字符串 "/dev/sp_gpio"，并访问全局量 LAB_0001ff56，根据条件分支处理。
// 名称：FUN_0001ff20
// 地址：0x1ff20
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void FUN_0001ff20(int param_1)

{
  int iVar1;
  char *__nptr;
  long lVar2;
  undefined4 uVar3;
  uint uVar4;
  long local_24 [2];
  int local_1c;

  local_1c = __stack_chk_guard;
  iVar1 = FUN_0001f20c();
  if (iVar1 == 0x8703) {
    if (local_1c == __stack_chk_guard) {
      return;
    }
  }
  else {
    __nptr = (char *)default_setting_get_bt_en_node();
    if (*__nptr == '\0') {
      if (local_1c == __stack_chk_guard) {
        lVar2 = 0x59;
LAB_0001ff56:
        local_1c = __stack_chk_guard;
        local_24[0] = lVar2;
        iVar1 = open("/dev/sp_gpio",2);
        if (iVar1 < 0) {
          printf("open GPIO driver file failed!");
          uVar3 = 0xffffffff;
        }
        else {
          ioctl(iVar1,0xc0045390,local_24);
          ioctl(iVar1,0xc0045392,local_24);
          ioctl(iVar1,0xc0045394,local_24);
          if (param_1 == 1) {
            uVar4 = 0x5396;
          }
          else {
            uVar4 = 0x5397;
          }
          ioctl(iVar1,uVar4 | 0xc0040000,local_24);
          close(iVar1);
          uVar3 = 0;
        }
        if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
          __stack_chk_fail(uVar3);
        }
        return;
      }
    }
    else {
      lVar2 = strtol(__nptr,(char **)0x0,10);
      iVar1 = FUN_0001e62c();
      if ((iVar1 != 0) && (iVar1 = get_log_level(), 0 < iVar1)) {
        __android_log_print(6,&DAT_00088cf8,"en node :%d",lVar2);
      }
      if (local_1c == __stack_chk_guard) goto LAB_0001ff56;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}
