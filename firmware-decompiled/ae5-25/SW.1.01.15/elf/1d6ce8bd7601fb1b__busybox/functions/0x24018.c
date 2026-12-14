// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00085074、FUN_000986b4、FUN_00098b08、FUN_0009ea74、FUN_000974c8，使用字符串 "can\'t open console"，并访问全局量 PTR_s__dev_console_000a2c40，根据条件分支处理。
// 名称：FUN_00024018
// 地址：0x24018
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00024018(undefined4 param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined *puVar6;
  bool bVar7;
  undefined4 uStack_24;
  undefined4 uStack_20;

  iVar4 = 2;
  uStack_24 = param_2;
  uStack_20 = param_3;
  do {
    puVar6 = (&PTR_s__dev_console_000a2c40)[iVar4];
    iVar1 = FUN_00085074(puVar6,2);
    iVar5 = iVar4;
    if (iVar1 < 0) {
      piVar2 = (int *)FUN_000986b4();
      if (*piVar2 == 0xd) {
        iVar1 = FUN_00085074(puVar6,0);
        if (-1 < iVar1) goto LAB_0002408a;
        if (*piVar2 == 0xd) {
          iVar1 = FUN_00085074(puVar6,1);
          if (iVar1 < 0) {
          }
          else {
            iVar5 = iVar1;
          }
        }
      }
    }
    else {
LAB_0002408a:
      iVar5 = iVar1;
    }
    while( true ) {
      uStack_24 = uStack_24 & 0xffffff;
      iVar3 = FUN_00098b08(iVar5,0x4b33,(int)&uStack_24 + 3);
      if (iVar3 == 0) {
        return iVar5;
      }
      if (iVar1 < 0) break;
      FUN_0009ea74(iVar1);
      iVar1 = -1;
      iVar5 = iVar4;
    }
    bVar7 = iVar4 == 0;
    iVar4 = iVar4 + -1;
    if (bVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("can\'t open console");
    }
  } while( true );
}
