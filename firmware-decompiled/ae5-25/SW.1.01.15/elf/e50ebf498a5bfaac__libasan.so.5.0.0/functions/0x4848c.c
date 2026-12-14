// 功能：实现 eventfd_read：查询、读取或获取所需数据；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "eventfd_read"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：eventfd_read
// 地址：0x4848c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int eventfd_read(int __fd,eventfd_t *__value)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000484a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar6 = (*DAT_0015b060)();
    return iVar6;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_440 = __fd;
    FUN_000d9ddc();
    __fd = local_440;
  }
  iVar6 = (*DAT_0015b060)(__fd,__value);
  if (iVar6 != 0) {
    return iVar6;
  }
  if (__value < (eventfd_t *)0xfffffff8) {
    cVar1 = *(char *)(((uint)__value >> 3) + 0x20000000);
  }
  else {
    local_438 = auStack_42c;
    local_434 = iVar6;
    iStack_430 = iVar6;
    local_2c = iVar6;
    uVar4 = FUN_000e833c();
    cVar1 = local_43c[0xe9][0x11];
    local_434 = iVar6;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(__value,8,&local_438);
    cVar1 = *(char *)(((uint)__value >> 3) + 0x20000000);
  }
  if ((cVar1 == 0) || ((int)((uint)__value & 7) < (int)cVar1)) {
    iVar6 = (int)*(char *)(((int)__value + 7U >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)((int)__value + 7U & 7) < iVar6)) {
      iVar6 = (int)*(char *)(((int)__value + 4U >> 3) + 0x20000000);
      if (iVar6 == 0) {
        return 0;
      }
      if ((int)((int)__value + 4U & 7) < iVar6) {
        return 0;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(__value,8);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("eventfd_read"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      iStack_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return 0;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_440,&local_438,iVar6,1,8,0,0);
  }
  return 0;
}
