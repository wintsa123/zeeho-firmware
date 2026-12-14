// 功能：实现 vsnprintf：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000840bc、CARRY4、FUN_000e833c、FUN_000dbd74，使用字符串 "vsnprintf"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：vsnprintf
// 地址：0x85b40
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int vsnprintf(char *__s,size_t __maxlen,char *__format,__gnuc_va_list __arg)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined1 auStack_460 [4];
  undefined4 local_45c;
  undefined4 local_458;
  uint local_454;
  uint local_450;
  int local_44c;
  undefined1 *local_448;
  int *local_444;
  char *local_440;
  __gnuc_va_list local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_440 = "vsnprintf";
  if (DAT_0015ea00 != '\0') {
    iVar5 = (*DAT_0015b3c4)();
    return iVar5;
  }
  local_444 = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_448 = &DAT_001899a8;
  local_43c = __arg;
  if (DAT_001899d8 != '\0') {
    FUN_000840bc(&local_440,__format,__arg);
  }
  iVar5 = (*DAT_0015b3c4)(__s,__maxlen,__format,__arg);
  if (iVar5 < 0) {
    return iVar5;
  }
  if (iVar5 + 1U <= __maxlen) {
    __maxlen = iVar5 + 1U;
  }
  if (CARRY4((uint)__s,__maxlen)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_458 = FUN_000e833c();
    local_434 = 0;
    local_454 = (uint)(byte)local_448[0x11];
    if (*local_444 != 0) {
      local_44c = FUN_000dbd74();
      if (local_44c == 0) {
        if (local_454 == 0) {
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(local_44c + 0x6d90);
        if (local_450 == 0) {
          local_45c = FUN_000dab68();
          iVar10 = local_44c;
          uVar8 = FUN_000dab9c(local_44c);
          uVar2 = local_450;
          *(undefined1 *)(iVar10 + 0x6d90) = 1;
          local_44c = iVar10;
          FUN_000e88fc(&local_438,0x100,local_458,auStack_460,local_450,local_45c,uVar8,local_454);
          *(char *)(local_44c + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__s,__maxlen,&local_438);
  }
  if (__maxlen == 0) {
    return iVar5;
  }
  if (__maxlen < 0x21) {
    iVar10 = (int)*(char *)(((uint)__s >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)__s & 7))) goto LAB_00085c1a;
    iVar10 = (int)*(char *)(((uint)(__s + (__maxlen - 1)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(__s + (__maxlen - 1)) & 7))) goto LAB_00085c1a;
  }
  else {
    if ((0x40 < __maxlen) ||
       ((iVar10 = (int)*(char *)(((uint)__s >> 3) + 0x20000000), iVar10 != 0 &&
        (iVar10 <= (int)((uint)__s & 7))))) goto LAB_00085c1a;
    iVar10 = (int)*(char *)(((uint)(__s + (__maxlen >> 2)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(__s + (__maxlen >> 2)) & 7))) goto LAB_00085c1a;
    iVar10 = (int)*(char *)(((uint)(__s + (__maxlen - 1)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(__s + (__maxlen - 1)) & 7))) goto LAB_00085c1a;
    iVar10 = (int)*(char *)(((uint)(__s + (__maxlen * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar10 != 0) && (iVar10 <= (int)((uint)(__s + (__maxlen * 3 >> 2)) & 7)))
    goto LAB_00085c1a;
  }
  iVar10 = (int)*(char *)(((uint)(__s + (__maxlen >> 1)) >> 3) + 0x20000000);
  if (iVar10 == 0) {
    return iVar5;
  }
  if ((int)((uint)(__s + (__maxlen >> 1)) & 7) < iVar10) {
    return iVar5;
  }
LAB_00085c1a:
  iVar10 = __asan_region_is_poisoned(__s,__maxlen);
  if ((iVar10 != 0) && (iVar6 = FUN_000da72c(local_440), iVar6 == 0)) {
    iVar7 = FUN_000da774();
    if (iVar7 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar6;
      local_430 = iVar6;
      local_2c = iVar6;
      uVar8 = FUN_000e833c();
      cVar1 = local_448[0x11];
      local_434 = iVar6;
      if (*local_444 != 0) {
        local_444 = (int *)FUN_000dbd74();
        if (local_444 == (int *)0x0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar8,auStack_460,0,0,0,0);
          }
        }
        else {
          local_448 = (undefined1 *)(uint)*(byte *)(local_444 + 0x1b64);
          if (local_448 == (undefined1 *)0x0) {
            local_44c = FUN_000dab68();
            piVar4 = local_444;
            uVar9 = FUN_000dab9c(local_444);
            puVar3 = local_448;
            *(undefined1 *)(piVar4 + 0x1b64) = 1;
            local_444 = piVar4;
            FUN_000e88fc(&local_438,0x100,uVar8,auStack_460,local_448,local_44c,uVar9,cVar1);
            *(char *)(local_444 + 0x1b64) = (char)puVar3;
          }
        }
      }
      iVar6 = FUN_000da818(&local_438);
      if (iVar6 != 0) {
        return iVar5;
      }
    }
    uVar8 = FUN_000e833c();
    FUN_000d7bcc(uVar8,auStack_460,&local_438,iVar10,1,__maxlen,0,0);
  }
  return iVar5;
}
