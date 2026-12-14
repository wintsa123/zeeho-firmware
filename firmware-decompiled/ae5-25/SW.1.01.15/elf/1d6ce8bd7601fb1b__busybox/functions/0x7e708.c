// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097910、FUN_000804c4、FUN_0009c7b6、FUN_0009779a、FUN_000974ee，使用字符串 "/etc/shells"，并访问全局量 DAT_000d9a58，根据条件分支处理。
// 名称：FUN_0007e708
// 地址：0x7e708
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_0007e708(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined1 auStack_90 [16];
  undefined4 local_80;

  local_80 = 0x1b6;
  iVar1 = FUN_00097910("/etc/shells");
  if (iVar1 == 0) {
    uVar3 = 1;
  }
  else {
    iVar2 = FUN_000804c4();
    if (iVar2 != 0) {
      uVar3 = FUN_0009c7b6();
      FUN_0009779a(uVar3,auStack_90,iVar1);
    }
    uVar3 = FUN_000974ee("%s.tmp",iVar1);
    uVar4 = FUN_00080e88(uVar3,0x241,local_80);
    FUN_00097766(uVar4,1);
    if (iVar2 != 0) {
      while (iVar5 = FUN_0009125c(iVar2), iVar5 != 0) {
        piVar7 = param_2;
        while( true ) {
          piVar7 = piVar7 + 1;
          iVar6 = *piVar7;
          if (iVar6 == 0) break;
          if ((iVar6 != 1) && (iVar6 = FUN_0008b8ec(iVar6,iVar5), iVar6 == 0)) {
            if (*DAT_000d9a58 == 'r') goto LAB_0007e794;
            *piVar7 = 1;
          }
        }
        FUN_0008f540(iVar5);
LAB_0007e794:
        FUN_0008603c(iVar5);
      }
    }
    if (*DAT_000d9a58 == 'a') {
      while( true ) {
        param_2 = param_2 + 1;
        if (*param_2 == 0) break;
        if (*param_2 != 1) {
          FUN_0008f540();
        }
      }
    }
    iVar2 = FUN_0009c61e(&DAT_000d9120);
    if (iVar2 != 0) {
      FUN_00080e70(uVar3);
                    /* WARNING: Subroutine does not return */
      FUN_00097726("%s: write error",uVar3);
    }
    FUN_00080e54(uVar3,iVar1);
    uVar3 = 0;
  }
  return uVar3;
}
