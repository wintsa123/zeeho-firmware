// 功能：实现 getpeername：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "getpeername"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：getpeername
// 地址：0x904b4
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int getpeername(int __fd,sockaddr *__addr,socklen_t *__len)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 local_448;
  uint local_444;
  uint local_440;
  uint local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
    iVar2 = (*DAT_0015b42c)();
    return iVar2;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  if (__len == (socklen_t *)0x0) {
    iVar2 = (*DAT_0015b42c)(__fd,__addr,0);
    return iVar2;
  }
  uVar7 = *__len;
  iVar2 = (*DAT_0015b42c)(__fd,__addr,__len);
  if (iVar2 != 0 || __addr == (sockaddr *)0x0) {
    return iVar2;
  }
  uVar6 = *__len;
  if (uVar7 <= *__len) {
    uVar6 = uVar7;
  }
  local_43c = uVar6;
  if (CARRY4((uint)__addr,uVar6)) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    local_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(iVar2 + 0x6d90);
        if (local_440 == 0) {
          local_448 = FUN_000dab68();
          uVar5 = FUN_000dab9c(iVar2);
          uVar7 = local_440;
          *(undefined1 *)(iVar2 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_444,&local_448,local_440,local_448,uVar5,cVar1);
          *(char *)(iVar2 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(__addr,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return 0;
  }
  if (local_43c < 0x21) {
    iVar2 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((uint)__addr & 7))) goto LAB_00090600;
    iVar2 = (int)*(char *)(((uint)(__addr->sa_data + (uVar6 - 3)) >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((uint)(__addr->sa_data + (uVar6 - 3)) & 7)))
    goto LAB_00090600;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar2 = (int)*(char *)(((uint)__addr >> 3) + 0x20000000), iVar2 != 0 &&
        (iVar2 <= (int)((uint)__addr & 7))))) goto LAB_00090600;
    iVar2 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((uint)(__addr->sa_data + ((local_43c >> 2) - 2)) & 7)))
    goto LAB_00090600;
    iVar2 = (int)*(char *)(((uint)(__addr->sa_data + (uVar6 - 3)) >> 3) + 0x20000000);
    if ((iVar2 != 0) && (iVar2 <= (int)((uint)(__addr->sa_data + (uVar6 - 3)) & 7)))
    goto LAB_00090600;
    iVar2 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) >> 3) + 0x20000000)
    ;
    if ((iVar2 != 0) && (iVar2 <= (int)((uint)(__addr->sa_data + ((local_43c * 3 >> 2) - 2)) & 7)))
    goto LAB_00090600;
  }
  iVar2 = (int)*(char *)(((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) >> 3) + 0x20000000);
  if (iVar2 == 0) {
    return 0;
  }
  if ((int)((uint)(__addr->sa_data + ((local_43c >> 1) - 2)) & 7) < iVar2) {
    return 0;
  }
LAB_00090600:
  iVar2 = __asan_region_is_poisoned(__addr,local_43c);
  if ((iVar2 == 0) || (iVar3 = FUN_000da72c("getpeername"), iVar3 != 0)) {
    return 0;
  }
  iVar4 = FUN_000da774();
  if (iVar4 != 0) {
    local_438 = auStack_42c;
    local_434 = iVar3;
    local_430 = iVar3;
    local_2c = iVar3;
    local_440 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = iVar3;
    if (DAT_0015e9ec != 0) {
      iVar3 = FUN_000dbd74();
      if (iVar3 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar3 + 0x6d90) == '\0') {
        local_444 = local_440;
        local_440 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar3);
        *(undefined1 *)(iVar3 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,local_444,&local_448,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar3 + 0x6d90) = 0;
      }
    }
    iVar3 = FUN_000da818(&local_438);
    if (iVar3 != 0) {
      return 0;
    }
  }
  uVar5 = FUN_000e833c();
  FUN_000d7bcc(uVar5,&local_448,&local_438,iVar2,1,local_43c,0,0);
  return 0;
}
