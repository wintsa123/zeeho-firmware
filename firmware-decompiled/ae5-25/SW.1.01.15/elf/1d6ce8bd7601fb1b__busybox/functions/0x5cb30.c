// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00097a30、FUN_00096e28、FUN_000986b4、FUN_000974c8，使用字符串 "/proc/"，并访问全局量 DAT_000b2388，根据条件分支处理。
// 名称：FUN_0005cb30
// 地址：0x5cb30
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005cb30(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined1 auStack_3c [28];

  FUN_000911d4(param_2,&DAT_000b2388);
  piVar5 = (int *)(param_2 + DAT_000d91f4 * 4);
  do {
    iVar6 = *piVar5;
    iVar1 = FUN_00097a30(iVar6,"/proc/");
    if (iVar1 != 0) {
      iVar6 = iVar6 + 6;
    }
    uVar2 = FUN_00096e28(iVar6,0,10);
    piVar3 = (int *)FUN_000986b4();
    if (*piVar3 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("invalid process id: \'%s\'",iVar6);
    }
    FUN_0009d060(auStack_3c,"/proc/%u/cwd",uVar2);
    iVar1 = FUN_000975d8(auStack_3c);
    iVar6 = *piVar5;
    if (iVar1 == 0) {
      iVar4 = *piVar3;
      if (iVar4 == 2) {
        iVar4 = 3;
      }
      iVar4 = FUN_000986bc(iVar4);
    }
    else {
      iVar4 = iVar1;
    }
    FUN_0008a950(&LAB_000a8056,iVar6,iVar4);
    FUN_0008603c(iVar1);
    piVar5 = piVar5 + 1;
  } while (*piVar5 != 0);
  return;
}
