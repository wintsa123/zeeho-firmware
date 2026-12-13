// 功能：分配堆内存。
// 名称：malloc
// 地址：0xd1104
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void * malloc(size_t __size)

{
  char cVar1;
  void *pvVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  uint local_440;
  int local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  if (DAT_0015ea00 != '\0') {
    pvVar2 = (void *)FUN_000d0e30();
    return pvVar2;
  }
  if (DAT_0015e9ec == 0) {
    FUN_000d9ddc();
  }
  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  uVar3 = FUN_000da268();
  if (uVar3 < 3) {
    local_434 = FUN_000da268();
    iVar7 = FUN_000da268();
    if (iVar7 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar4 = FUN_000da268();
    uVar5 = FUN_000e833c();
    cVar1 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      local_43c = FUN_000dbd74();
      if (local_43c == 0) {
        if (cVar1 == '\0') {
          FUN_000e88fc(&local_438,uVar4,uVar5,auStack_448,0,0,0,0);
        }
      }
      else {
        local_440 = (uint)*(byte *)(local_43c + 0x6d90);
        if (local_440 == 0) {
          local_444 = FUN_000dab68();
          iVar7 = local_43c;
          uVar6 = FUN_000dab9c(local_43c);
          uVar3 = local_440;
          *(undefined1 *)(iVar7 + 0x6d90) = 1;
          local_43c = iVar7;
          FUN_000e88fc(&local_438,uVar4,uVar5,auStack_448,local_440,local_444,uVar6,cVar1);
          *(char *)(local_43c + 0x6d90) = (char)uVar3;
        }
      }
    }
  }
  pvVar2 = (void *)FUN_00032568(__size,&local_438);
  return pvVar2;
}
