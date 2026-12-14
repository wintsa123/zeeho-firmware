// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00080ebc、FUN_0009d99a、FUN_0005bef0、FUN_000974c8、FUN_0009012e，使用字符串 "stat"，并访问全局量 DAT_000d9a80，根据条件分支处理。
// 名称：FUN_0005bfbc
// 地址：0x5bfbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005bfbc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;

  uVar2 = FUN_00080ebc("stat");
  iVar1 = DAT_000d9a80;
  iVar5 = DAT_000d9a80 + 0x70;
  FUN_0009d99a(DAT_000d9a80 + 0xc0,iVar5,0x50);
  iVar5 = FUN_0005bef0(uVar2,iVar5);
  if (iVar5 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("can\'t read \'%s\'","/proc/stat");
  }
  if (*(int *)(iVar1 + 0x10) != 0) {
    if (*(int *)(iVar1 + 0x11c) == 0) {
      while( true ) {
        iVar5 = FUN_0009012e(*(undefined4 *)(iVar1 + 0x114),0x5001,*(undefined4 *)(iVar1 + 0x11c));
        *(int *)(iVar1 + 0x114) = iVar5;
        iVar5 = FUN_0005bef0(uVar2,*(int *)(iVar1 + 0x11c) * 0x50 + iVar5);
        iVar4 = *(int *)(iVar1 + 0x11c);
        if (iVar5 < 5) break;
        *(int *)(iVar1 + 0x11c) = iVar4 + 1;
      }
      if (iVar4 == 0) {
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      uVar3 = FUN_000976be(iVar4 * 0x50);
      *(undefined4 *)(iVar1 + 0x118) = uVar3;
      FUN_0008d7fc(50000);
    }
    else {
      uVar3 = *(undefined4 *)(iVar1 + 0x114);
      *(undefined4 *)(iVar1 + 0x114) = *(undefined4 *)(iVar1 + 0x118);
      *(undefined4 *)(iVar1 + 0x118) = uVar3;
      for (uVar6 = 0; uVar6 < *(uint *)(iVar1 + 0x11c); uVar6 = uVar6 + 1) {
        FUN_0005bef0(uVar2,uVar6 * 0x50 + *(int *)(iVar1 + 0x114));
      }
    }
  }
  FUN_0009c61e(uVar2);
  return;
}
