// 功能：实现 recvfrom：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "recvfrom"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：recvfrom
// 地址：0x56a10
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t recvfrom(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t *__addr_len)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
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
                    /* WARNING: Could not recover jumptable at 0x00056a2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar6 = (*DAT_0015b194)();
    return sVar6;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __flags;
    local_43c = __fd;
    FUN_000d9ddc();
    __fd = local_43c;
    __flags = local_440;
  }
  local_43c = (*DAT_0015b194)(__fd,__buf,__n,__flags,__addr,__addr_len);
  if ((int)local_43c < 1) {
    return local_43c;
  }
  if (local_43c <= __n) {
    __n = local_43c;
  }
  if (CARRY4((uint)__buf,__n)) {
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
          iVar7 = local_440;
          uVar4 = FUN_000dab9c(local_440);
          uVar8 = local_444;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          local_440 = iVar7;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar4,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar8;
        }
      }
    }
    FUN_000d7844(__buf,__n,&local_438);
  }
  if (__n == 0) {
    return local_43c;
  }
  if (__n < 0x21) {
    iVar7 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)((uint)__buf & 7))) goto LAB_000567b0;
    uVar8 = (int)__buf + (__n - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_000567b0;
  }
  else {
    if ((0x40 < __n) ||
       ((iVar7 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar7 != 0 &&
        (iVar7 <= (int)((uint)__buf & 7))))) goto LAB_000567b0;
    uVar8 = (int)__buf + (__n >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_000567b0;
    uVar8 = (int)__buf + (__n - 1);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_000567b0;
    uVar8 = (int)__buf + (__n * 3 >> 2);
    iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
    if ((iVar7 != 0) && (iVar7 <= (int)(uVar8 & 7))) goto LAB_000567b0;
  }
  uVar8 = (int)__buf + (__n >> 1);
  iVar7 = (int)*(char *)((uVar8 >> 3) + 0x20000000);
  if (iVar7 == 0) {
    return local_43c;
  }
  if ((int)(uVar8 & 7) < iVar7) {
    return local_43c;
  }
LAB_000567b0:
  iVar7 = __asan_region_is_poisoned(__buf,__n);
  if ((iVar7 != 0) && (iVar2 = FUN_000da72c("recvfrom"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar2;
      local_430 = iVar2;
      local_2c = iVar2;
      uVar4 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar2 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar4,&local_450,0,local_440,uVar5,bVar1);
          *(undefined1 *)(iVar2 + 0x6d90) = 0;
        }
      }
      iVar2 = FUN_000da818(&local_438);
      if (iVar2 != 0) {
        return local_43c;
      }
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&local_450,&local_438,iVar7,1,__n,0,0);
  }
  return local_43c;
}
