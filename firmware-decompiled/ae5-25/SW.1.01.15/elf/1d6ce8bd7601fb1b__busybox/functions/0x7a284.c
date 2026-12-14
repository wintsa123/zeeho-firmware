// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097610、FUN_00098c1e、FUN_00097726、FUN_0009ef9e、FUN_0009ef76，使用字符串 "mlock"，根据条件分支处理，包含循环遍历。
// 名称：FUN_0007a284
// 地址：0x7a284
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007a284(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint local_28;
  uint uStack_24;

  local_28 = param_3;
  uStack_24 = param_4;
  uVar1 = FUN_00097610(0x100000);
  iVar2 = FUN_00098c1e(uVar1,0x100000);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("mlock");
  }
  FUN_0009ef9e();
  FUN_0009ef76(1);
  if (param_1 == 0) {
    pcVar3 = "Timing buffered disk reads:";
  }
  else {
    FUN_0009683c();
    FUN_000969d8(uVar1);
    pcVar3 = "Timing buffer-cache reads: ";
  }
  FUN_0008a950(pcVar3);
  FUN_00097222();
  if (param_1 == 0) {
    iVar2 = FUN_00098b08(3,0x80041272,&local_28);
    if (iVar2 == 0) {
      local_28 = local_28 >> 0x14 | uStack_24 << 0xc;
      uStack_24 = uStack_24 >> 0x14;
    }
    else {
      FUN_00097786(3,0x1260,&local_28,"BLKGETSIZE");
      local_28 = local_28 >> 0xb;
      uStack_24 = 0;
    }
    uVar9 = 3000000;
    uVar8 = local_28;
    if (uStack_24 != 0) {
      uVar8 = 0xffffffff;
    }
  }
  else {
    uVar9 = 510000;
    uVar8 = 0xffffffff;
  }
  uVar6 = 0;
  iVar2 = FUN_00080540();
  do {
    if (param_1 != 0) {
      FUN_0009683c();
    }
    uVar6 = uVar6 + 1;
    FUN_000969d8(uVar1);
    iVar4 = FUN_00080540();
    uVar7 = iVar4 - iVar2;
  } while ((uVar7 < uVar9) && (uVar6 < uVar8));
  if (param_1 != 0) {
    iVar2 = FUN_00080540();
    uVar8 = uVar6;
    do {
      FUN_0009683c();
      iVar4 = FUN_00080540();
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
    uVar7 = (uVar7 + iVar2) - iVar4;
    uVar6 = uVar6 * 2;
    FUN_0007a23c();
  }
  uVar5 = FUN_0008f66c((int)((ulonglong)uVar6 * 0x3d090000),
                       (int)((ulonglong)uVar6 * 0x3d090000 >> 0x20),uVar7 | 1,0);
  FUN_0008a950("%5u MB in %u.%02u seconds = %u kB/s\n",uVar6,uVar7 / 1000000,
               (uVar7 % 1000000) / 10000,uVar5);
  FUN_00098c80(uVar1,0x100000);
  FUN_0008603c(uVar1);
  return;
}
