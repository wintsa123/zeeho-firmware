// 功能：实现 gethostbyname_r：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "gethostbyname_r"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：gethostbyname_r
// 地址：0x8e49c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int gethostbyname_r(char *__name,hostent *__result_buf,char *__buf,size_t __buflen,
                   hostent **__result,int *__h_errnop)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  uint local_458;
  undefined4 local_454;
  uint local_450;
  int *local_44c;
  char **local_448;
  int *local_444;
  char *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_448 = &local_43c;
  local_43c = "gethostbyname_r";
  local_444 = __h_errnop;
  if (DAT_0015ea00 != '\0') {
    iVar3 = (*DAT_0015b418)();
    return iVar3;
  }
  local_44c = &DAT_0015e9ec;
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  iVar3 = (*DAT_0015b418)(__name,__result_buf,__buf,__buflen,__result,local_444);
  if (__result == (hostent **)0x0) goto LAB_0008e572;
  if ((hostent **)0xfffffffb < __result) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar6 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (*local_44c != 0) {
      iVar8 = FUN_000dbd74();
      if (iVar8 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,0,0,0);
        }
      }
      else {
        local_450 = (uint)*(byte *)(iVar8 + 0x6d90);
        if (local_450 == 0) {
          local_454 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar8);
          uVar9 = local_450;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_458,local_450,local_454,uVar7,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)uVar9;
        }
      }
    }
    FUN_000d7844(__result,4,&local_438);
  }
  iVar8 = (int)*(char *)(((uint)__result >> 3) + 0x20000000);
  if ((iVar8 == 0) || ((int)((uint)__result & 7) < iVar8)) {
    iVar8 = (int)*(char *)(((int)__result + 3U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__result + 3U & 7))) goto LAB_0008e60a;
    iVar8 = (int)*(char *)(((int)__result + 2U >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((int)__result + 2U & 7))) goto LAB_0008e60a;
  }
  else {
LAB_0008e60a:
    iVar8 = __asan_region_is_poisoned(__result,4);
    if ((iVar8 != 0) && (iVar4 = FUN_000da72c(*local_448), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        local_450 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        uVar9 = local_450;
        local_434 = iVar4;
        if (*local_44c != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            uVar9 = local_450;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_450,&local_458,0,0,0,0);
              uVar9 = local_450;
            }
          }
          else {
            uVar9 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (uVar9 == 0) {
              local_458 = local_450;
              local_450 = uVar9;
              local_454 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar4);
              uVar9 = local_450;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_458,&local_458,local_450,local_454,uVar6,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)uVar9;
              uVar9 = local_450;
            }
          }
        }
        local_450 = uVar9;
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto joined_r0x0008e84a;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_458,&local_438,iVar8,1,4,0,0);
    }
  }
joined_r0x0008e84a:
  if ((iVar3 == 0) && (*__result != (hostent *)0x0)) {
    FUN_0008cfb4(local_448);
  }
LAB_0008e572:
  if (local_444 != (int *)0x0) {
    if ((int *)0xfffffffb < local_444) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (*local_44c != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_450 = FUN_000dab68();
          uVar7 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,local_450,uVar7,cVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      FUN_000d7844(local_444,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)local_444 >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)local_444 & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)local_444 + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)local_444 + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)local_444 + 2U >> 3) + 0x20000000);
        if (iVar8 == 0) {
          return iVar3;
        }
        if ((int)((int)local_444 + 2U & 7) < iVar8) {
          return iVar3;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(local_444,4);
    if ((iVar8 != 0) && (iVar4 = FUN_000da72c(*local_448), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        uVar6 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar4;
        if (*local_44c != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar6,&local_458,0,0,0,0);
            }
          }
          else {
            local_444 = (int *)(uint)*(byte *)(iVar4 + 0x6d90);
            if (local_444 == (int *)0x0) {
              local_448 = (char **)FUN_000dab68();
              uVar7 = FUN_000dab9c(iVar4);
              piVar2 = local_444;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,uVar6,&local_458,local_444,local_448,uVar7,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)piVar2;
            }
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) {
          return iVar3;
        }
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_458,&local_438,iVar8,1,4,0,0);
    }
  }
  return iVar3;
}
