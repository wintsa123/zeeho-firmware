// 功能：实现 strerror_r：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strerror_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strerror_r
// 地址：0x7c33c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * strerror_r(int __errnum,char *__buf,size_t __buflen)

{
  char cVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
  undefined4 local_448;
  undefined4 local_444;
  size_t local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0007c356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b374)();
    return pcVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_440 = __buflen;
    local_43c = __errnum;
    FUN_000d9ddc();
    __errnum = local_43c;
    __buflen = local_440;
  }
  pcVar7 = (char *)(*DAT_0015b374)(__errnum,__buf,__buflen);
  if (__buf != pcVar7) {
    return pcVar7;
  }
  iVar3 = (*DAT_0015b100)();
  local_43c = iVar3 + 1;
  if (CARRY4((uint)pcVar7,local_43c)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (size_t)*(byte *)(iVar8 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          sVar2 = local_440;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)sVar2;
        }
      }
    }
    FUN_000d7844(pcVar7,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return pcVar7;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)pcVar7 & 7))) goto LAB_0007c100;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + iVar3) & 7))) goto LAB_0007c100;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)pcVar7 >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)pcVar7 & 7))))) goto LAB_0007c100;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + (local_43c >> 2)) & 7))) goto LAB_0007c100;
    iVar8 = (int)*(char *)(((uint)(pcVar7 + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(pcVar7 + iVar3) & 7))) goto LAB_0007c100;
    iVar3 = (int)*(char *)(((uint)(pcVar7 + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(pcVar7 + (local_43c * 3 >> 2)) & 7)))
    goto LAB_0007c100;
  }
  iVar3 = (int)*(char *)(((uint)(pcVar7 + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return pcVar7;
  }
  if ((int)((uint)(pcVar7 + (local_43c >> 1)) & 7) < iVar3) {
    return pcVar7;
  }
LAB_0007c100:
  iVar3 = __asan_region_is_poisoned(pcVar7,local_43c);
  if ((iVar3 != 0) && (iVar8 = FUN_000da72c("strerror_r"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_448,0,local_440,uVar6,cVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return pcVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_448,&local_438,iVar3,1,local_43c,0,0);
  }
  return pcVar7;
}
