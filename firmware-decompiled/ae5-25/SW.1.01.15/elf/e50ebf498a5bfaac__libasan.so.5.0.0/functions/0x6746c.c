// 功能：实现 if_indextoname：处理相关业务逻辑；调用 FUN_000d9ddc、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "if_indextoname"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：if_indextoname
// 地址：0x6746c
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

char * if_indextoname(uint __ifindex,char *__ifname)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  int iVar8;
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
                    /* WARNING: Could not recover jumptable at 0x00067480. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pcVar7 = (char *)(*DAT_0015b284)();
    return pcVar7;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __ifindex;
    FUN_000d9ddc();
    __ifindex = local_43c;
  }
  pcVar7 = (char *)(*DAT_0015b284)(__ifindex,__ifname);
  if (pcVar7 == (char *)0x0 || __ifname == (char *)0x0) {
    return pcVar7;
  }
  iVar3 = (*DAT_0015b100)(__ifname);
  local_43c = iVar3 + 1;
  if (CARRY4((uint)__ifname,local_43c)) {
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
          iVar8 = local_440;
          uVar5 = FUN_000dab9c(local_440);
          uVar2 = local_444;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          local_440 = iVar8;
          FUN_000e88fc(&local_438,0x100,local_44c,&local_450,local_444,local_450,uVar5,local_448);
          *(char *)(local_440 + 0x6d90) = (char)uVar2;
        }
      }
    }
    FUN_000d7844(__ifname,local_43c,&local_438);
  }
  if (local_43c == 0) {
    return pcVar7;
  }
  if (local_43c < 0x21) {
    iVar8 = (int)*(char *)(((uint)__ifname >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)__ifname & 7))) goto LAB_00067214;
    iVar8 = (int)*(char *)(((uint)(__ifname + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__ifname + iVar3) & 7))) goto LAB_00067214;
  }
  else {
    if ((0x40 < local_43c) ||
       ((iVar8 = (int)*(char *)(((uint)__ifname >> 3) + 0x20000000), iVar8 != 0 &&
        (iVar8 <= (int)((uint)__ifname & 7))))) goto LAB_00067214;
    iVar8 = (int)*(char *)(((uint)(__ifname + (local_43c >> 2)) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__ifname + (local_43c >> 2)) & 7)))
    goto LAB_00067214;
    iVar8 = (int)*(char *)(((uint)(__ifname + iVar3) >> 3) + 0x20000000);
    if ((iVar8 != 0) && (iVar8 <= (int)((uint)(__ifname + iVar3) & 7))) goto LAB_00067214;
    iVar3 = (int)*(char *)(((uint)(__ifname + (local_43c * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar3 != 0) && (iVar3 <= (int)((uint)(__ifname + (local_43c * 3 >> 2)) & 7)))
    goto LAB_00067214;
  }
  iVar3 = (int)*(char *)(((uint)(__ifname + (local_43c >> 1)) >> 3) + 0x20000000);
  if (iVar3 == 0) {
    return pcVar7;
  }
  if ((int)((uint)(__ifname + (local_43c >> 1)) & 7) < iVar3) {
    return pcVar7;
  }
LAB_00067214:
  iVar3 = __asan_region_is_poisoned(__ifname,local_43c);
  if ((iVar3 != 0) && (iVar8 = FUN_000da72c("if_indextoname"), iVar8 == 0)) {
    iVar4 = FUN_000da774();
    if (iVar4 != 0) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      uVar5 = FUN_000e833c();
      bVar1 = DAT_001899b9;
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (bVar1 == 0) {
            FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,0,0,0);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_440 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,uVar5,&local_450,0,local_440,uVar6,bVar1);
          *(undefined1 *)(iVar8 + 0x6d90) = 0;
        }
      }
      iVar8 = FUN_000da818(&local_438);
      if (iVar8 != 0) {
        return pcVar7;
      }
    }
    uVar5 = FUN_000e833c();
    FUN_000d7bcc(uVar5,&local_450,&local_438,iVar3,1,local_43c,0,0);
  }
  return pcVar7;
}
