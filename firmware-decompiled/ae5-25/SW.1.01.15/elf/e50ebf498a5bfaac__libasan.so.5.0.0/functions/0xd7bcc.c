// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 DataMemoryBarrier、ExclusiveAccess、hasExclusiveAccess、FUN_000ed68c、FUN_000e9664，使用字符串 "=============================================…"，并访问全局量 DAT_00189a45，根据条件分支处理。
// 名称：FUN_000d7bcc
// 地址：0xd7bcc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000d7bcc(int param_1,undefined *param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5,undefined4 param_6,undefined4 param_7,char param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_a58 [4];
  undefined **local_a54;
  undefined1 uStack_a4c;
  char local_a4b;
  undefined1 *local_a48;
  undefined1 auStack_a44 [1216];
  undefined4 local_584;
  undefined1 auStack_580 [1372];

  local_a48 = auStack_a58;
  if (param_8 == '\0') {
    puVar4 = param_2;
    if (DAT_00189a45 != '\0') {
      puVar4 = &DAT_0015dd90;
      piVar5 = &DAT_0015e328;
      iVar2 = 0;
      do {
        iVar6 = (&DAT_0015e328)[iVar2];
        if (iVar6 == 0) {
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar5);
            iVar6 = *piVar5;
            if (iVar6 != 0) goto LAB_000d7cb0;
            bVar1 = (bool)hasExclusiveAccess(piVar5);
          } while (!bVar1);
          *piVar5 = param_1;
LAB_000d7cb0:
          DataMemoryBarrier(0x1b);
          if (iVar6 == 0) break;
        }
        if (param_1 == iVar6) {
          return;
        }
        iVar2 = iVar2 + 1;
        piVar5 = piVar5 + 1;
        if (iVar2 == 0x19) {
                    /* WARNING: Subroutine does not return */
          FUN_000ed68c();
        }
      } while( true );
    }
    local_a54 = &__DT_PLTGOT;
    FUN_000e9664(&uStack_a4c,puVar4,local_a48);
    param_8 = local_a54[0x4a4][0x68];
  }
  else {
    FUN_000e9664(&uStack_a4c,param_2,param_3,local_a48);
  }
  local_a4b = param_8;
  iVar2 = FUN_000da9e0();
  FUN_000e39e4(iVar2 + 0x10);
  FUN_000e6ef0("=================================================================\n");
  uVar3 = FUN_000dbe7c();
  FUN_0003b3e4(auStack_a44,uVar3,param_1,param_2,param_3,param_4,param_5,param_6);
  memcpy(auStack_580,auStack_a44,0x4c0);
  if (DAT_0015ddc8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_000ed6e4("/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libsanitizer/asan/asan_report.cc"
                 ,0xbf,"((current_error_.kind)) == ((kErrorKindInvalid))",DAT_0015ddc8,DAT_0015ddc8,
                 0,0);
  }
  local_584 = 0x15;
  memcpy(&DAT_0015ddc8,&local_584,0x55c);
  FUN_000d7f88(&uStack_a4c);
  return;
}
