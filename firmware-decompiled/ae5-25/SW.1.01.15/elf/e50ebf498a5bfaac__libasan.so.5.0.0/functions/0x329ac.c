// 功能：实现 __sanitizer_purge_allocator：清理、释放相关资源或注销对象；调用 FUN_000da268、FUN_000e833c、FUN_000dbd74、FUN_000e88fc、FUN_000dab68，操作全局量 DAT_001899ba、DAT_0015e9ec，根据条件分支处理，包含循环遍历。
// 名称：__sanitizer_purge_allocator
// 地址：0x329ac
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void __sanitizer_purge_allocator(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 auStack_448 [4];
  undefined4 local_444;
  undefined *local_440;
  undefined4 **local_43c;
  undefined4 *local_438;
  undefined4 local_434;
  undefined4 local_430;
  undefined4 local_42c;

  local_438 = &local_42c;
  local_430 = 0;
  local_434 = 0;
  uVar3 = FUN_000da268();
  if (uVar3 < 3) {
    local_434 = FUN_000da268();
    iVar4 = FUN_000da268();
    if (iVar4 != 0) {
      local_42c = FUN_000e833c();
      FUN_000da268();
    }
  }
  else {
    uVar5 = FUN_000da268();
    uVar6 = FUN_000e833c();
    cVar2 = DAT_001899ba;
    local_434 = 0;
    if (DAT_0015e9ec != 0) {
      iVar4 = FUN_000dbd74();
      if (iVar4 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_438,uVar5,uVar6,auStack_448,0,0,0,0);
        }
      }
      else if (*(char *)(iVar4 + 0x6d90) == '\0') {
        local_444 = FUN_000dab68();
        uVar7 = FUN_000dab9c(iVar4);
        *(undefined1 *)(iVar4 + 0x6d90) = 1;
        FUN_000e88fc(&local_438,uVar5,uVar6,auStack_448,0,local_444,uVar7,cVar2);
        *(undefined1 *)(iVar4 + 0x6d90) = 0;
      }
    }
  }
  iVar4 = FUN_000dbd74();
  if (iVar4 != 0) {
    local_440 = (undefined *)(iVar4 + 0x70);
    local_43c = &local_438;
    FUN_00036144(&DAT_00154100,iVar4 + 0x30,local_440,&local_438);
  }
  do {
    cVar2 = DAT_001541e0;
    ExclusiveAccess(0x1541e0);
    bVar1 = (bool)hasExclusiveAccess(0x1541e0);
  } while (!bVar1);
  DAT_001541e0 = 1;
  DataMemoryBarrier(0x1b);
  if (cVar2 != '\0') {
    FUN_000335a4();
  }
  local_440 = &DAT_001541e4;
  local_43c = &local_438;
  FUN_00036144(&DAT_00154100,&DAT_0015adf4,&DAT_001541e4,&local_438);
  DataMemoryBarrier(0x1b);
  DAT_001541e0 = 0;
  return;
}
