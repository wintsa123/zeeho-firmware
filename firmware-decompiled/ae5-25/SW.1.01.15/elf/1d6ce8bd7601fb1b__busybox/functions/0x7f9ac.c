// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009f054、FUN_00080d34、FUN_0009856e、FUN_000974c8、FUN_000985a2，使用字符串 "cron.update"，并访问全局量 DAT_000d9238，根据条件分支处理。
// 名称：FUN_0007f9ac
// 地址：0x7f9ac
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007f9ac(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  do {
    piVar4 = (int *)DAT_000d9238;
    while( true ) {
      if (piVar4 == (int *)0x0) {
        FUN_0009f054("cron.update");
        FUN_00080d34(DAT_000d9234);
        iVar1 = FUN_0009856e(&LAB_000ac7e8_1);
        if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_000974c8("can\'t open \'%s\'",DAT_000d9234);
        }
        while (iVar3 = FUN_000985a2(iVar1), iVar3 != 0) {
          iVar2 = FUN_0008b864(iVar3 + 0x13,0x2e);
          if (iVar2 == 0) {
            FUN_0007f780(iVar3 + 0x13);
          }
        }
        FUN_00098558(iVar1);
        return;
      }
      if (piVar4[5] == 0) break;
      piVar4 = (int *)*piVar4;
    }
    FUN_0007c194(piVar4[2]);
  } while( true );
}
