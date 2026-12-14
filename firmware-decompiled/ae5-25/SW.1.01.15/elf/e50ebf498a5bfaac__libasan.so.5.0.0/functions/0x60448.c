// 功能：实现 __interceptor___aeabi_memset4：处理相关业务逻辑；调用 FUN_000e2a6c、CARRY4、FUN_000e833c、FUN_000dbd74、FUN_000e88fc，使用字符串 "memset"，并访问全局量 DAT_0015e9ec，根据条件分支处理。
// 名称：__interceptor___aeabi_memset4
// 地址：0x60448
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __interceptor___aeabi_memset4(uint param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_448;
  undefined4 uStack_444;
  uint uStack_440;
  undefined4 uStack_43c;
  undefined1 *puStack_438;
  int iStack_434;
  int iStack_430;
  undefined1 auStack_42c [1024];
  int iStack_2c;

  if (DAT_0015e9ec == 0) {
    FUN_000e2a6c(param_1,param_3,param_2);
    return;
  }
  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0006046c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*DAT_0015af58)(param_1,param_3,param_2);
    return;
  }
  uStack_43c = param_3;
  if (DAT_0015ae5e == '\0') goto LAB_00060204;
  if (CARRY4(param_1,param_2)) {
    puStack_438 = auStack_42c;
    iStack_430 = 0;
    iStack_434 = 0;
    iStack_2c = 0;
    uStack_444 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    iStack_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&puStack_438,0x100,uStack_444,&uStack_448,0,0,0,0);
        }
      }
      else {
        uStack_440 = (uint)*(byte *)(iVar6 + 0x6d90);
        if (uStack_440 == 0) {
          uStack_448 = FUN_000dab68();
          uVar4 = FUN_000dab9c(iVar6);
          uVar7 = uStack_440;
          *(undefined1 *)(iVar6 + 0x6d90) = 1;
          FUN_000e88fc(&puStack_438,0x100,uStack_444,&uStack_448,uStack_440,uStack_448,uVar4,cVar1);
          *(char *)(iVar6 + 0x6d90) = (char)uVar7;
        }
      }
    }
    FUN_000d7844(param_1,param_2,&puStack_438);
  }
  if (param_2 == 0) goto LAB_00060204;
  if (param_2 < 0x21) {
    iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(param_1 & 7) < iVar6)) {
      uVar7 = (param_1 + param_2) - 1;
      iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
LAB_000601d2:
        uVar7 = param_1 + (param_2 >> 1);
        iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) goto LAB_00060204;
      }
    }
  }
  else if ((param_2 < 0x41) &&
          ((iVar6 = (int)*(char *)((param_1 >> 3) + 0x20000000), iVar6 == 0 ||
           ((int)(param_1 & 7) < iVar6)))) {
    uVar7 = param_1 + (param_2 >> 2);
    iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
      uVar7 = (param_1 + param_2) - 1;
      iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) {
        uVar7 = param_1 + (param_2 * 3 >> 2);
        iVar6 = (int)*(char *)((uVar7 >> 3) + 0x20000000);
        if ((iVar6 == 0) || ((int)(uVar7 & 7) < iVar6)) goto LAB_000601d2;
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(param_1,param_2);
  if ((iVar6 != 0) && (iVar2 = FUN_000da72c("memset"), iVar2 == 0)) {
    iVar3 = FUN_000da774();
    if (iVar3 != 0) {
      puStack_438 = auStack_42c;
      iStack_434 = iVar2;
      iStack_430 = iVar2;
      iStack_2c = iVar2;
      uVar4 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      iStack_434 = iVar2;
      if (DAT_0015e9ec != 0) {
        iVar2 = FUN_000dbd74();
        if (iVar2 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&puStack_438,0x100,uVar4,&uStack_448,0,0,0,0);
          }
        }
        else {
          uStack_440 = (uint)*(byte *)(iVar2 + 0x6d90);
          if (uStack_440 == 0) {
            uStack_444 = FUN_000dab68();
            uVar5 = FUN_000dab9c(iVar2);
            uVar7 = uStack_440;
            *(undefined1 *)(iVar2 + 0x6d90) = 1;
            FUN_000e88fc(&puStack_438,0x100,uVar4,&uStack_448,uStack_440,uStack_444,uVar5,cVar1);
            *(char *)(iVar2 + 0x6d90) = (char)uVar7;
          }
        }
      }
      iVar2 = FUN_000da818(&puStack_438);
      if (iVar2 != 0) goto LAB_00060204;
    }
    uVar4 = FUN_000e833c();
    FUN_000d7bcc(uVar4,&uStack_448,&puStack_438,iVar6,1,param_2,0,0);
  }
LAB_00060204:
  (*DAT_0015af58)(param_1,uStack_43c,param_2);
  return;
}
