// 功能：实现 sendto：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "sendto"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：sendto
// 地址：0x7df88
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

ssize_t sendto(int __fd,void *__buf,size_t __n,int __flags,sockaddr *__addr,socklen_t __addr_len)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ssize_t sVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007dfa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b38c)();
    return sVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = (undefined1 *)__flags;
    local_43c = __fd;
    FUN_000d9ddc();
    __fd = local_43c;
    __flags = (int)local_440;
  }
  uVar2 = (*DAT_0015b38c)(__fd,__buf,__n,__flags,__addr,__addr_len);
  local_440 = &DAT_001899a8;
  bVar8 = DAT_00189a3e & 1;
  if ((int)uVar2 < 1) {
    bVar8 = 0;
  }
  if (bVar8 == 0) {
    return uVar2;
  }
  if (uVar2 <= __n) {
    __n = uVar2;
  }
  local_43c = __n;
  if (CARRY4((uint)__buf,__n)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar9 = FUN_000dbd74();
      if (iVar9 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar9 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar9);
          uVar10 = local_444;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar9 + 0x6d90) = (char)uVar10;
        }
      }
    }
    FUN_000d7844(__buf,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return uVar2;
  }
  if (local_43c < 0x21) {
    iVar9 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__buf & 7))) goto LAB_0007dd52;
    uVar10 = (int)__buf + (__n - 1);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_0007dd52;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar9 = (int)*(char *)(((uint)__buf >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__buf & 7))))) goto LAB_0007dd52;
    uVar10 = (int)__buf + (local_43c >> 2);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_0007dd52;
    uVar10 = (int)__buf + (__n - 1);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_0007dd52;
    uVar10 = (int)__buf + (local_43c * 3 >> 2);
    iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)(uVar10 & 7))) goto LAB_0007dd52;
  }
  uVar10 = (int)__buf + (local_43c >> 1);
  iVar9 = (int)*(char *)((uVar10 >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return uVar2;
  }
  if ((int)(uVar10 & 7) < iVar9) {
    return uVar2;
  }
LAB_0007dd52:
  iVar9 = __asan_region_is_poisoned(__buf,local_43c);
  if ((iVar9 != 0) && (iVar3 = FUN_000da72c("sendto"), iVar3 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar3;
      local_430 = iVar3;
      local_2c = iVar3;
      uVar5 = FUN_000e833c();
      cVar1 = local_440[0x11];
      local_434 = iVar3;
      if (DAT_0015e9ec != 0) {
        iVar3 = FUN_000dbd74();
        if (iVar3 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar3 + 0x6d90) == '\0') {
          local_440 = (undefined1 *)FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar3);
          *(undefined1 *)(iVar3 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,auStack_450,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar3 + 0x6d90) = 0;
        }
      }
      iVar3 = FUN_000da818(&local_438);
      if (iVar3 != 0) {
        return uVar2;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar9,0,local_43c,0,0);
  }
  return uVar2;
}
