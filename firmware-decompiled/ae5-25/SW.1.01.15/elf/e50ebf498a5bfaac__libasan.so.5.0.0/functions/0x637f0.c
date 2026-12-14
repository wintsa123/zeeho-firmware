// 功能：实现 tcgetattr：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "tcgetattr"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：tcgetattr
// 地址：0x637f0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int tcgetattr(int __fd,termios *__termios_p)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 local_450;
  undefined4 local_44c;
  uint local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00063804. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b240)();
    return iVar8;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __fd;
    FUN_000d9ddc();
    __fd = local_43c;
  }
  iVar8 = (*DAT_0015b240)(__fd,__termios_p);
  uVar1 = DAT_0013209c;
  if (iVar8 != 0 || __termios_p == (termios *)0x0) {
    return iVar8;
  }
  local_43c = DAT_0013209c;
  if (CARRY4((uint)__termios_p,DAT_0013209c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_44c = FUN_000e833c();
    local_434 = 0;
    local_448 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_448 == 0) {
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(local_440 + 0x6d90);
        if (local_444 == 0) {
          local_450 = FUN_000dab68();
          iVar9 = local_440;
          uVar6 = FUN_000dab9c(local_440);
          uVar3 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_440 = iVar9;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar6,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__termios_p,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return iVar8;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__termios_p >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__termios_p & 7))) goto LAB_00063592;
    iVar9 = (int)*(char *)(((uint)(__termios_p->c_cc + (uVar1 - 0x12)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__termios_p->c_cc + (uVar1 - 0x12)) & 7)))
    goto LAB_00063592;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__termios_p >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__termios_p & 7))))) goto LAB_00063592;
    iVar9 = (int)*(char *)(((uint)(__termios_p->c_cc + ((local_43c >> 2) - 0x11)) >> 3) + 0x20000000
                          );
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__termios_p->c_cc + ((local_43c >> 2) - 0x11)) & 7)))
    goto LAB_00063592;
    iVar9 = (int)*(char *)(((uint)(__termios_p->c_cc + (uVar1 - 0x12)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__termios_p->c_cc + (uVar1 - 0x12)) & 7)))
    goto LAB_00063592;
    iVar9 = (int)*(char *)(((uint)(__termios_p->c_cc + ((local_43c * 3 >> 2) - 0x11)) >> 3) +
                          0x20000000);
    if ((iVar9 != 0) &&
       (iVar9 <= (int)((uint)(__termios_p->c_cc + ((local_43c * 3 >> 2) - 0x11)) & 7)))
    goto LAB_00063592;
  }
  iVar9 = (int)*(char *)(((uint)(__termios_p->c_cc + ((local_43c >> 1) - 0x11)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return iVar8;
  }
  if ((int)((uint)(__termios_p->c_cc + ((local_43c >> 1) - 0x11)) & 7) < iVar9) {
    return iVar8;
  }
LAB_00063592:
  iVar9 = __asan_region_is_poisoned(__termios_p,local_43c);
  if ((iVar9 != 0) && (iVar4 = FUN_000da72c("tcgetattr"), iVar4 == 0)) {
    iVar5 = FUN_000da774();
    if (iVar5 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar4;
      local_430 = iVar4;
      local_2c = iVar4;
      uVar6 = FUN_000e833c();
      bVar2 = DAT_001899b9;
      local_434 = iVar4;
      if (DAT_0015e9ec != 0) {
        iVar4 = FUN_000dbd74();
        if (iVar4 == 0) {
          if (bVar2 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar4 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar4);
          *(undefined1 *)(iVar4 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_450,0,local_440,uVar7,bVar2);
          *(undefined1 *)(iVar4 + 0x6d90) = 0;
        }
      }
      iVar4 = FUN_000da818(&local_438);
      if (iVar4 != 0) {
        return iVar8;
      }
    }
    uVar6 = FUN_000e833c();
    FUN_000d7bcc(uVar6,&local_450,&local_438,iVar9,1,local_43c,0,0);
  }
  return iVar8;
}
