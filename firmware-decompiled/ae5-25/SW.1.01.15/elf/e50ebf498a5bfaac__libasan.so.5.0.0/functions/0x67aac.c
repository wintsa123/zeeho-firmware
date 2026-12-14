// 功能：实现 mincore：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e44b8、__aeabi_uidiv、CARRY4、FUN_000e833c，使用字符串 "mincore"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：mincore
// 地址：0x67aac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int mincore(void *__start,size_t __len,uchar *__vec)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 local_458;
  undefined4 local_454;
  uint local_450;
  uint local_44c;
  int local_448;
  undefined1 **local_444;
  uchar *local_440;
  void *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x00067ac6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar9 = (*DAT_0015b28c)();
    return iVar9;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __start;
    FUN_000d9ddc();
    __start = local_43c;
  }
  iVar9 = (*DAT_0015b28c)(__start,__len,__vec);
  if (iVar9 != 0) {
    return iVar9;
  }
  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  uVar1 = DAT_00187970;
  local_43c = (void *)((__len - 1) + DAT_00187970 & -DAT_00187970);
  uVar4 = __aeabi_uidiv(local_43c,DAT_00187970);
  local_440 = __vec + uVar4;
  if (CARRY4(uVar4,(uint)__vec)) {
    local_444 = &local_438;
    local_438 = auStack_42c;
    local_434 = 0;
    local_430 = 0;
    local_2c = 0;
    local_454 = FUN_000e833c();
    local_434 = 0;
    local_450 = (uint)DAT_001899b9;
    if (DAT_0015e9ec != 0) {
      local_448 = FUN_000dbd74();
      if (local_448 == 0) {
        if (local_450 == 0) {
          FUN_000e88fc(local_444,0x100,local_454,&local_458,0,0,0,0);
        }
      }
      else {
        local_44c = (uint)*(byte *)(local_448 + 0x6d90);
        if (local_44c == 0) {
          local_458 = FUN_000dab68();
          iVar9 = local_448;
          uVar7 = FUN_000dab9c(local_448);
          uVar3 = local_44c;
          *(undefined1 *)(iVar9 + 0x6d90) = 1;
          local_448 = iVar9;
          FUN_000e88fc(local_444,0x100,local_454,&local_458,local_44c,local_458,uVar7,local_450);
          *(char *)(local_448 + 0x6d90) = (char)uVar3;
        }
      }
    }
    FUN_000d7844(__vec,uVar4,local_444);
  }
  if (local_43c < uVar1) {
    return 0;
  }
  if (uVar4 < 0x21) {
    iVar9 = (int)*(char *)(((uint)__vec >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)__vec & 7))) goto LAB_0006784a;
    iVar9 = (int)*(char *)(((uint)(local_440 + -1) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(local_440 + -1) & 7))) goto LAB_0006784a;
  }
  else {
    if ((0x40 < uVar4) ||
       ((iVar9 = (int)*(char *)(((uint)__vec >> 3) + 0x20000000), iVar9 != 0 &&
        (iVar9 <= (int)((uint)__vec & 7))))) goto LAB_0006784a;
    iVar9 = (int)*(char *)(((uint)(__vec + (uVar4 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__vec + (uVar4 >> 2)) & 7))) goto LAB_0006784a;
    iVar9 = (int)*(char *)(((uint)(local_440 + -1) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(local_440 + -1) & 7))) goto LAB_0006784a;
    iVar9 = (int)*(char *)(((uint)(__vec + (uVar4 * 3 >> 2)) >> 3) + 0x20000000);
    if ((iVar9 != 0) && (iVar9 <= (int)((uint)(__vec + (uVar4 * 3 >> 2)) & 7))) goto LAB_0006784a;
  }
  iVar9 = (int)*(char *)(((uint)(__vec + (uVar4 >> 1)) >> 3) + 0x20000000);
  if (iVar9 == 0) {
    return 0;
  }
  if ((int)((uint)(__vec + (uVar4 >> 1)) & 7) < iVar9) {
    return 0;
  }
LAB_0006784a:
  iVar9 = __asan_region_is_poisoned(__vec,uVar4);
  if ((iVar9 != 0) && (iVar5 = FUN_000da72c("mincore"), iVar5 == 0)) {
    iVar6 = FUN_000da774();
    if (iVar6 == 0) {
      local_444 = &local_438;
    }
    else {
      local_444 = &local_438;
      local_438 = auStack_42c;
      local_434 = iVar5;
      local_430 = iVar5;
      local_2c = iVar5;
      uVar7 = FUN_000e833c();
      iVar5 = DAT_0015e9ec;
      local_444[1] = (undefined1 *)0x0;
      bVar2 = DAT_001899b9;
      if (iVar5 != 0) {
        local_43c = (void *)FUN_000dbd74();
        if (local_43c == (void *)0x0) {
          if (bVar2 == 0) {
            FUN_000e88fc(local_444,0x100,uVar7,&local_458,0,0,0,0);
          }
        }
        else if (*(char *)((int)local_43c + 0x6d90) == '\0') {
          local_440 = (uchar *)FUN_000dab68();
          uVar8 = FUN_000dab9c(local_43c);
          *(undefined1 *)((int)local_43c + 0x6d90) = 1;
          FUN_000e88fc(local_444,0x100,uVar7,&local_458,0,local_440,uVar8,bVar2);
          *(undefined1 *)((int)local_43c + 0x6d90) = 0;
        }
      }
      iVar5 = FUN_000da818(local_444);
      if (iVar5 != 0) {
        return 0;
      }
    }
    uVar7 = FUN_000e833c();
    FUN_000d7bcc(uVar7,&local_458,local_444,iVar9,1,uVar4,0,0);
  }
  return 0;
}
