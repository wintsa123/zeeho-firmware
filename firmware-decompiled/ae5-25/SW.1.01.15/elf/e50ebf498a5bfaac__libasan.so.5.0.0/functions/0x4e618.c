// 功能：实现 pthread_getschedparam：处理相关业务逻辑；调用 FUN_000d9ddc、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，使用字符串 "pthread_getschedparam"，并访问全局量 DAT_0015ea00，根据条件分支处理。
// 名称：pthread_getschedparam
// 地址：0x4e618
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

int pthread_getschedparam(pthread_t __target_thread,int *__policy,sched_param *__param)

{
  char cVar1;
  uint uVar2;
  pthread_t pVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  undefined1 *puVar9;
  uint uVar10;
  uint local_448;
  uint local_444;
  uint local_440;
  pthread_t local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  if (DAT_0015ea00 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0004e632. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar8 = (*DAT_0015b0e4)();
    return iVar8;
  }
  if (DAT_0015e9ec == 0) {
    local_43c = __target_thread;
    FUN_000d9ddc();
    __target_thread = local_43c;
  }
  iVar8 = (*DAT_0015b0e4)(__target_thread,__policy,__param);
  if (iVar8 != 0) {
    return iVar8;
  }
  local_43c = iVar8;
  if (__policy != (int *)0x0) {
    if ((int *)0xfffffffb < __policy) {
      local_438 = auStack_42c;
      local_434 = iVar8;
      local_430 = iVar8;
      local_2c = iVar8;
      local_440 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = iVar8;
      if (DAT_0015e9ec != 0) {
        iVar8 = FUN_000dbd74();
        if (iVar8 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_43c,local_43c,local_43c,
                         local_43c);
          }
        }
        else if (*(char *)(iVar8 + 0x6d90) == '\0') {
          local_444 = FUN_000dab68();
          uVar6 = FUN_000dab9c(iVar8);
          pVar3 = local_43c;
          *(undefined1 *)(iVar8 + 0x6d90) = 1;
          FUN_000e88fc(&local_438,0x100,local_440,&local_448,local_43c,local_444,uVar6,cVar1);
          *(char *)(iVar8 + 0x6d90) = (char)pVar3;
        }
      }
      FUN_000d7844(__policy,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__policy >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__policy & 7) < iVar8)) {
      iVar8 = (int)*(char *)(((int)__policy + 3U >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((int)__policy + 3U & 7) < iVar8)) {
        iVar8 = (int)*(char *)(((int)__policy + 2U >> 3) + 0x20000000);
        if ((iVar8 == 0) || ((int)((int)__policy + 2U & 7) < iVar8)) goto LAB_0004e240;
      }
    }
    iVar8 = __asan_region_is_poisoned(__policy,4);
    if ((iVar8 != 0) && (iVar4 = FUN_000da72c("pthread_getschedparam"), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        local_440 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        uVar10 = local_440;
        local_434 = iVar4;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            uVar10 = local_440;
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,local_440,&local_448,0,0,0,0);
              uVar10 = local_440;
            }
          }
          else {
            uVar10 = (uint)*(byte *)(iVar4 + 0x6d90);
            if (uVar10 == 0) {
              local_448 = local_440;
              local_440 = uVar10;
              local_444 = FUN_000dab68();
              uVar6 = FUN_000dab9c(iVar4);
              uVar10 = local_440;
              *(undefined1 *)(iVar4 + 0x6d90) = 1;
              FUN_000e88fc(&local_438,0x100,local_448,&local_448,local_440,local_444,uVar6,cVar1);
              *(char *)(iVar4 + 0x6d90) = (char)uVar10;
              uVar10 = local_440;
            }
          }
        }
        local_440 = uVar10;
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) goto LAB_0004e240;
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_448,&local_438,iVar8,1,4,0,0);
    }
  }
LAB_0004e240:
  if (__param != (sched_param *)0x0) {
    if ((sched_param *)0xfffffffb < __param) {
      local_438 = auStack_42c;
      local_430 = 0;
      local_434 = 0;
      local_2c = 0;
      uVar6 = FUN_000e833c();
      cVar1 = DAT_001899b9;
      local_434 = 0;
      if (DAT_0015e9ec != 0) {
        local_440 = FUN_000dbd74();
        if (local_440 == 0) {
          if (cVar1 == '\0') {
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,0,0,0);
          }
        }
        else {
          local_444 = (uint)*(byte *)(local_440 + 0x6d90);
          if (local_444 == 0) {
            local_448 = FUN_000dab68();
            uVar2 = local_440;
            uVar7 = FUN_000dab9c(local_440);
            uVar10 = local_444;
            *(undefined1 *)(uVar2 + 0x6d90) = 1;
            local_440 = uVar2;
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,local_444,local_448,uVar7,cVar1);
            *(char *)(local_440 + 0x6d90) = (char)uVar10;
          }
        }
      }
      FUN_000d7844(__param,4,&local_438);
    }
    iVar8 = (int)*(char *)(((uint)__param >> 3) + 0x20000000);
    if ((iVar8 == 0) || ((int)((uint)__param & 7) < iVar8)) {
      puVar9 = (undefined1 *)((int)&__param->__sched_priority + 3);
      iVar8 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
      if ((iVar8 == 0) || ((int)((uint)puVar9 & 7) < iVar8)) {
        puVar9 = (undefined1 *)((int)&__param->__sched_priority + 2);
        iVar8 = (int)*(char *)(((uint)puVar9 >> 3) + 0x20000000);
        if (iVar8 == 0) {
          return local_43c;
        }
        if ((int)((uint)puVar9 & 7) < iVar8) {
          return local_43c;
        }
      }
    }
    iVar8 = __asan_region_is_poisoned(__param,4);
    if ((iVar8 != 0) && (iVar4 = FUN_000da72c("pthread_getschedparam"), iVar4 == 0)) {
      iVar5 = FUN_000da774();
      if (iVar5 != 0) {
        local_438 = auStack_42c;
        local_434 = iVar4;
        local_430 = iVar4;
        local_2c = iVar4;
        uVar6 = FUN_000e833c();
        cVar1 = DAT_001899b9;
        local_434 = iVar4;
        if (DAT_0015e9ec != 0) {
          iVar4 = FUN_000dbd74();
          if (iVar4 == 0) {
            if (cVar1 == '\0') {
              FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,0,0,0);
            }
          }
          else if (*(char *)(iVar4 + 0x6d90) == '\0') {
            local_440 = FUN_000dab68();
            uVar7 = FUN_000dab9c(iVar4);
            *(undefined1 *)(iVar4 + 0x6d90) = 1;
            FUN_000e88fc(&local_438,0x100,uVar6,&local_448,0,local_440,uVar7,cVar1);
            *(undefined1 *)(iVar4 + 0x6d90) = 0;
          }
        }
        iVar4 = FUN_000da818(&local_438);
        if (iVar4 != 0) {
          return local_43c;
        }
      }
      uVar6 = FUN_000e833c();
      FUN_000d7bcc(uVar6,&local_448,&local_438,iVar8,1,4,0,0);
    }
  }
  return local_43c;
}
