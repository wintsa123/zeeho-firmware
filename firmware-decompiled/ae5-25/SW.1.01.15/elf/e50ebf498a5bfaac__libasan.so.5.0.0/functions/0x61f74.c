// 功能：实现 strnlen：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "strnlen"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：strnlen
// 地址：0x61f74
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

size_t strnlen(char *__string,size_t __maxlen)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  size_t sVar7;
  int iVar8;
  undefined1 auStack_450 [4];
  undefined4 local_44c;
  undefined4 local_448;
  uint local_444;
  undefined1 *local_440;
  size_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00061f88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    sVar7 = (*DAT_0015b220)();
    return sVar7;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_43c = (*DAT_0015b220)(__string,__maxlen);
  local_440 = &DAT_001899a8;
  if (DAT_00189a36 == '\0') {
    return local_43c;
  }
  if (local_43c + 1 <= __maxlen) {
    __maxlen = local_43c + 1;
  }
  if (CARRY4((uint)__string,__maxlen)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_448 = FUN_000e833c();
    local_434 = 0;
    cVar1 = local_440[0x11];
    if (DAT_0015e9ec != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,0,0,0,0);
        }
      }
      else {
        local_444 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_444 == 0) {
          local_44c = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar8);
          uVar2 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_448,auStack_450,local_444,local_44c,uVar5,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__string,__maxlen,&local_438);
  }
  if (__maxlen == 0) {
    return local_43c;
  }
  if (__maxlen < 0x21) {
    iVar8 = (int)*(char *)(((uint)__string >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__string & 7))) goto LAB_00061d3a;
    iVar8 = (int)*(char *)(((uint)(__string + (__maxlen - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__string + (__maxlen - 1)) & 7))) goto LAB_00061d3a;
  }
  else {
    if ((0x40 < __maxlen) ||
       ((iVar8 = (int)*(char *)(((uint)__string >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__string & 7))))) goto LAB_00061d3a;
    iVar8 = (int)*(char *)(((uint)(__string + (__maxlen >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__string + (__maxlen >> 2)) & 7))) goto LAB_00061d3a;
    iVar8 = (int)*(char *)(((uint)(__string + (__maxlen - 1)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__string + (__maxlen - 1)) & 7))) goto LAB_00061d3a;
    iVar8 = (int)*(char *)(((uint)(__string + (__maxlen * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__string + (__maxlen * 3 >> 2)) & 7)))
    goto LAB_00061d3a;
  }
  iVar8 = (int)*(char *)(((uint)(__string + (__maxlen >> 1)) >> 3) + 0x20000000);
  if (iVar8 == 0) {
    return local_43c;
  }
  if ((int)((uint)(__string + (__maxlen >> 1)) & 7) < iVar8) {
    return local_43c;
  }
LAB_00061d3a:
  iVar8 = __asan_region_is_poisoned(__string,__maxlen);
  if ((iVar8 != 0) && (iVar3 = FUN_000da72c("strnlen"), iVar3 == 0)) {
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
        return local_43c;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,auStack_450,&local_438,iVar8,0,__maxlen,0,0);
  }
  return local_43c;
}
