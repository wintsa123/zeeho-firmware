// 功能：实现 ttyname_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "ttyname_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：ttyname_r
// 地址：0x65efc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int ttyname_r(int __fd,char *__buf,size_t __buflen)

{
  byte bVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  size_t local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00065f16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar7 = (*DAT_0015b278)();
    return iVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __buflen;
    local_43c = __fd;
    FUN_000d9ddc();
    __fd = local_43c;
    __buflen = local_440;
  }
  iVar7 = (*DAT_0015b278)(__fd,__buf,__buflen);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar3 = (*DAT_0015b100)(__buf);
  local_43c = iVar3 + 1;
  if (CARRY4((uint)__buf,local_43c)) {
    local_438 = auStack_42c;
    local_434 = iVar7;
    iStack_430 = iVar7;
    local_2c = iVar7;
    local_448 = FUN_000e833c();
    local_444 = (uint)DAT_001899b9;
    local_434 = iVar7;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(local_440 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        sVar2 = local_440;
        uVar5 = FUN_000dab9c(local_440);
        *(undefined1 *)(sVar2 + 0x6d90) = 1;
        local_440 = sVar2;
        FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,local_44c,uVar5,local_444);
        *(undefined1 *)(local_440 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__buf,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return 0;
  }
  if (local_43c < 0x21) {
    iVar7 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__buf & 7))) goto LAB_00065ca8;
    iVar7 = (int)*(char *)(((uint)(__buf + iVar3) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__buf + iVar3) & 7))) goto LAB_00065ca8;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar7 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__buf & 7))))) goto LAB_00065ca8;
    iVar7 = (int)*(char *)(((uint)(__buf + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__buf + (local_43c >> 2)) & 7))) goto LAB_00065ca8;
    iVar7 = (int)*(char *)(((uint)(__buf + iVar3) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__buf + iVar3) & 7))) goto LAB_00065ca8;
    iVar7 = (int)*(char *)(((uint)(__buf + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)(__buf + (local_43c * 3 >> 2)) & 7)))
    goto LAB_00065ca8;
  }
  iVar7 = (int)*(char *)(((uint)(__buf + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return 0;
  }
  if ((int)((uint)(__buf + (local_43c >> 1)) & 7) < iVar7) {
    return 0;
  }
LAB_00065ca8:
  iVar7 = __asan_region_is_poisoned(__buf,local_43c);
  if ((iVar7 != 0) && (iVar3 = FUN_000da72c("ttyname_r"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      iStack_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return 0;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar7,1,local_43c,0,0);
  }
  return 0;
}
