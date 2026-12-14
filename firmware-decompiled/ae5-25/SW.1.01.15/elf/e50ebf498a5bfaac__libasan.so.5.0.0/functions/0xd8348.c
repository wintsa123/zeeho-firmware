// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e6f10、DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000e833c，使用字符串 "AddressSanitizer CHECK failed: %s:%d "%s" (0x…"，并访问全局量 DAT_0015e9e8，根据条件分支处理。
// 名称：FUN_000d8348
// 地址：0xd8348
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d8348(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 *local_420;
  int local_41c;
  int iStack_418;
  undefined1 auStack_414 [1024];
  int local_14;

  FUN_000e6f10("AddressSanitizer CHECK failed: %s:%d \"%s\" (0x%zx, 0x%zx)\n",param_1,param_2,
               param_3,param_5,param_7);
  iVar5 = DAT_0015e9e8;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x15e9e8);
    bVar1 = (bool)hasExclusiveAccess(0x15e9e8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar3 = DAT_0015e9e8 + 1;
  if (DAT_0015e9e8 == 0) {
    local_420 = auStack_414;
    local_41c = DAT_0015e9e8;
    iStack_418 = DAT_0015e9e8;
    local_14 = DAT_0015e9e8;
    DAT_0015e9e8 = DAT_0015e9e8 + 1;
    uVar4 = FUN_000e833c();
    cVar2 = DAT_001899b8;
    local_41c = iVar5;
    if (DAT_0015e9ec != 0) {
      iVar5 = FUN_000dbd74();
      if (iVar5 == 0) {
        if (cVar2 == '\0') {
          FUN_000e88fc(&local_420,0x100,uVar4,&local_420,0,0,0,0);
        }
      }
      else if (*(char *)(iVar5 + 0x6d90) == '\0') {
        uVar6 = FUN_000dab68();
        uVar7 = FUN_000dab9c(iVar5);
        *(undefined1 *)(iVar5 + 0x6d90) = 1;
        FUN_000e88fc(&local_420,0x100,uVar4,&local_420,0,uVar6,uVar7,cVar2);
        *(undefined1 *)(iVar5 + 0x6d90) = 0;
      }
    }
    FUN_000e8534(&local_420);
    iVar3 = DAT_0015e9e8;
  }
  DAT_0015e9e8 = iVar3;
                    /* WARNING: Subroutine does not return */
  FUN_000ed68c();
}
