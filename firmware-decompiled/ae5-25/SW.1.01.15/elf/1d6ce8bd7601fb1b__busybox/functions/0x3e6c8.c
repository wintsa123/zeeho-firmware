// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000986b4、FUN_0003e4cc、FUN_000974ee、FUN_00090396、FUN_0008603c，使用字符串 "mount.%s"，并访问全局量 DAT_000d9a98，根据条件分支处理。
// 名称：FUN_0003e6c8
// 地址：0x3e6c8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0003e6c8(undefined4 *param_1,uint param_2,undefined *param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  undefined *local_48 [9];

  param_2 = param_2 & 0x87ffffff;
  if ((DAT_000d9a98 & 0x40) == 0) {
    piVar1 = (int *)FUN_000986b4();
    while( true ) {
      uVar2 = *param_1;
      *piVar1 = 0;
      iVar3 = FUN_0003e4cc(uVar2,param_1[1],param_1[2],param_2,param_3);
      if ((int)(DAT_000d9a98 << 0x16) < 0) {
        if (iVar3 == 0) goto LAB_0003e7c0;
      }
      else {
        if (iVar3 == 0) goto LAB_0003e7c0;
        if (param_1[2] != 0) {
          iVar6 = *piVar1;
          local_48[0] = (undefined *)FUN_000974ee("mount.%s");
          if ((int)(DAT_000d9a98 << 0x19) < 0) {
            iVar3 = 2;
            local_48[1] = &DAT_000ab1c8;
          }
          else {
            iVar3 = 1;
          }
          puVar4 = (undefined *)param_1[1];
          local_48[iVar3] = (undefined *)*param_1;
          iVar5 = iVar3 + 2;
          local_48[iVar3 + 1] = puVar4;
          if (param_3 != (undefined *)0x0) {
            local_48[iVar5] = &DAT_000aba97;
            iVar5 = iVar3 + 4;
            local_48[iVar3 + 3] = param_3;
          }
          local_48[iVar5] = (undefined *)0x0;
          iVar3 = FUN_00090396(local_48);
          FUN_0008603c(local_48[0]);
          if (iVar3 == 0) {
            return 0;
          }
          *piVar1 = iVar6;
        }
      }
      iVar6 = *piVar1;
      if (((int)(param_2 << 0x1f) < 0) || ((iVar6 != 0xd && (iVar6 != 0x1e)))) break;
      if (-1 < (int)(param_2 << 0x10)) {
        FUN_000974ac("%s is write-protected, mounting read-only",*param_1);
      }
      param_2 = param_2 | 1;
    }
    if (iVar6 == 1) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("permission denied (are you root?)");
    }
  }
  else {
    if (1 < DAT_000d9228) {
      FUN_000974ac("would do mount(\'%s\',\'%s\',\'%s\',0x%08lx,\'%s\')",*param_1,param_1[1],
                   param_1[2],param_2,param_3);
    }
LAB_0003e7c0:
    iVar3 = 0;
  }
  return iVar3;
}
