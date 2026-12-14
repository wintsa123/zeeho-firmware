// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68、FUN_000dab9c，操作全局量 DAT_001899b9、DAT_0015e9ec，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00047d68
// 地址：0x47d68
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_00047d68(undefined4 *param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 local_440;
  undefined4 *local_43c;
  undefined1 *local_438;
  int local_434;
  int local_430;
  undefined1 auStack_42c [1024];
  int local_2c;

  local_43c = param_1;
  if (0xffffffd3 < param_2) {
    local_438 = auStack_42c;
    local_430 = 0;
    local_434 = 0;
    local_2c = 0;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar6 = FUN_000dbd74();
      if (iVar6 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar6 + 0x6d90) == '\0') {
        local_440 = FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar6);
        *(undefined1 *)(iVar6 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_440,uVar5,cVar1);
        *(undefined1 *)(iVar6 + 0x6d90) = 0;
      }
    }
    FUN_000d7844(param_2,0x2c,&local_438);
  }
  iVar6 = (int)*(char *)((param_2 >> 3) + 0x20000000);
  if ((iVar6 == 0) || ((int)(param_2 & 7) < iVar6)) {
    iVar6 = (int)*(char *)((param_2 + 0xb >> 3) + 0x20000000);
    if ((iVar6 != 0) && (iVar6 <= (int)(param_2 + 0xb & 7))) {
      iVar6 = __asan_region_is_poisoned(param_2,0x2c);
      goto joined_r0x00047df4;
    }
    iVar6 = (int)*(char *)((param_2 + 0x2b >> 3) + 0x20000000);
    if ((iVar6 == 0) || ((int)(param_2 + 0x2b & 7) < iVar6)) {
      iVar6 = (int)*(char *)((param_2 + 0x21 >> 3) + 0x20000000);
      if ((iVar6 == 0) || ((int)(param_2 + 0x21 & 7) < iVar6)) {
        iVar6 = (int)*(char *)((param_2 + 0x16 >> 3) + 0x20000000);
        if (iVar6 == 0) {
          return;
        }
        if ((int)(param_2 + 0x16 & 7) < iVar6) {
          return;
        }
      }
    }
  }
  iVar6 = __asan_region_is_poisoned(param_2,0x2c);
joined_r0x00047df4:
  if ((iVar6 == 0) || (iVar2 = FUN_000da72c(*local_43c), iVar2 != 0)) {
    return;
  }
  iVar3 = FUN_000da774();
  if (iVar3 != 0) {
    local_438 = auStack_42c;
    local_434 = iVar2;
    local_430 = iVar2;
    local_2c = iVar2;
    uVar4 = FUN_000e833c();
    cVar1 = DAT_001899b9;
    local_434 = iVar2;
    if (DAT_0015e9ec != 0) {
      iVar2 = FUN_000dbd74();
      if (iVar2 == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,0,0,0);
        }
      }
      else if (*(char *)(iVar2 + 0x6d90) == '\0') {
        local_43c = (undefined4 *)FUN_000dab68();
        uVar5 = FUN_000dab9c(iVar2);
        *(undefined1 *)(iVar2 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,0x100,uVar4,&local_440,0,local_43c,uVar5,cVar1);
        *(undefined1 *)(iVar2 + 0x6d90) = 0;
      }
    }
    iVar2 = FUN_000da818(&local_438);
    if (iVar2 != 0) {
      return;
    }
  }
  uVar4 = FUN_000e833c();
  FUN_000d7bcc(uVar4,&local_440,&local_438,iVar6,1,0x2c,0,0);
  return;
}
