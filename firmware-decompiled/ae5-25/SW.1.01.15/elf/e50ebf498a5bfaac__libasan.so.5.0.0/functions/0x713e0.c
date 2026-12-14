// 功能：实现 pthread_getname_np：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e2d74、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "pthread_getname_np"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pthread_getname_np
// 地址：0x713e0
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_getname_np(pthread_t __target_thread,char *__buf,size_t __buflen)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  int local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000713fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b2fc)();
    return iVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __target_thread;
    FUN_000d9ddc();
    __target_thread = local_43c;
  }
  iVar6 = (*DAT_0015b2fc)(__target_thread,__buf,__buflen);
  if (iVar6 != 0) {
    return iVar6;
  }
  iVar2 = FUN_000e2d74(__buf,__buflen);
  local_43c = iVar2 + 1;
  if (CARRY4((uint)__buf,local_43c)) {
    local_438 = auStack_42c;
    local_434 = iVar6;
    iStack_430 = iVar6;
    local_2c = iVar6;
    local_448 = FUN_000e833c();
    local_444 = (uint)DAT_001899b9;
    local_434 = iVar6;
    if (DAT_0015e9ec != 0) {
      local_440 = FUN_000dbd74();
      if (local_440 == 0) {
        if (local_444 == 0) {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else if (*(char *)(local_440 + 0x6d90) == '\0') {
        local_44c = FUN_000dab68();
        iVar6 = local_440;
        uVar4 = FUN_000dab9c(local_440);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        local_440 = iVar6;
        FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,local_44c,uVar4,local_444);
        *(undefined1 *)(local_440 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__buf,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return 0;
  }
  if (local_43c < 0x21) {
    iVar6 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)__buf & 7))) goto LAB_000711a2;
    iVar6 = (int)*(char *)(((uint)(__buf + iVar2) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__buf + iVar2) & 7))) goto LAB_000711a2;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar6 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar6 != 0 &&
        (iVar6 <= (int)((uint)__buf & 7))))) goto LAB_000711a2;
    iVar6 = (int)*(char *)(((uint)(__buf + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__buf + (local_43c >> 2)) & 7))) goto LAB_000711a2;
    iVar6 = (int)*(char *)(((uint)(__buf + iVar2) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__buf + iVar2) & 7))) goto LAB_000711a2;
    iVar6 = (int)*(char *)(((uint)(__buf + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)((uint)(__buf + (local_43c * 3 >> 2)) & 7)))
    goto LAB_000711a2;
  }
  iVar6 = (int)*(char *)(((uint)(__buf + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar6 == 0) {
    return 0;
  }
  if ((int)((uint)(__buf + (local_43c >> 1)) & 7) < iVar6) {
    return 0;
  }
LAB_000711a2:
  iVar6 = __asan_region_is_poisoned(__buf,local_43c);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("pthread_getname_np"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      iStack_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,auStack_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,auStack_450,&local_438,iVar6,1,local_43c,0,0);
  }
  return 0;
}
