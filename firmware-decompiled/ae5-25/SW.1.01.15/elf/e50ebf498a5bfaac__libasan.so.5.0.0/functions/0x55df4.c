// 功能：实现 pread：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "pread"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pread
// 地址：0x55df4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t pread(int __fd,void *__buf,size_t __nbytes,__off_t __offset)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ssize_t sVar7;
  int iVar8;
  uint uVar9;
  __off_t local_448;
  size_t local_444;
  uint local_440;
  undefined **local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00055e0e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b184)();
    return sVar7;
  }
  local_43c = &__DT_PLTGOT;
  if (DAT_0015e9ec == 0) {
    local_448 = __offset;
    local_444 = __nbytes;
    local_440 = __fd;
    FUN_000d9ddc();
    __fd = local_440;
    __nbytes = local_444;
    __offset = local_448;
  }
  uVar2 = (*DAT_0015b184)(__fd,__buf,__nbytes,__offset);
  if ((int)uVar2 < 1) {
    return uVar2;
  }
  if (CARRY4((uint)__buf,uVar2)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_43c[0xe9][0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar9 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__buf,uVar2,&local_438);
  }
  if ((int)uVar2 < 0x21) {
    iVar8 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__buf & 7))) goto LAB_00055ba8;
    uVar9 = (int)__buf + (uVar2 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00055ba8;
  }
  else {
    if ((0x40 < (int)uVar2) ||
       ((iVar8 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__buf & 7))))) goto LAB_00055ba8;
    uVar9 = (int)__buf + (uVar2 >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00055ba8;
    uVar9 = (int)__buf + (uVar2 - 1);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00055ba8;
    uVar9 = (int)__buf + (uVar2 * 3 >> 2);
    iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)(uVar9 & 7))) goto LAB_00055ba8;
  }
  uVar9 = (int)__buf + (uVar2 >> 1);
  iVar8 = (int)*(char *)((uVar9 >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return uVar2;
  }
  if ((int)(uVar9 & 7) < iVar8) {
    return uVar2;
  }
LAB_00055ba8:
  iVar8 = __asan_region_is_poisoned(__buf,uVar2);
  if ((iVar8 != 0) && (iVar3 = FUN_000da72c("pread"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_43c[0xe9][0x11];
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        local_43c = (undefined **)FUN_000dbd74();
        if (local_43c == (undefined **)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(local_43c + 0x1b64) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(local_43c);
          *(undefined1 *)(local_43c + 0x1b64) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,local_440,uVar6,cVar1);
          *(undefined1 *)(local_43c + 0x1b64) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return uVar2;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar8,1,uVar2,0,0);
  }
  return uVar2;
}
