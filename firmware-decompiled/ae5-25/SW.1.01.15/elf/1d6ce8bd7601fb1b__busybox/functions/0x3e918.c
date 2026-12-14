// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000911d4、FUN_00080d34、FUN_00080ca4、FUN_000812cc、FUN_0009ecdc，使用字符串 "/init"，并访问全局量 DAT_000ac251，根据条件分支处理。
// 名称：FUN_0003e918
// 地址：0x3e918
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0003e918(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  int local_cc;
  int local_c8 [22];
  int local_70;
  int iStack_6c;
  uint local_60;

  local_cc = 0;
  FUN_000911d4(param_2,&DAT_000ac251,&local_cc);
  iVar4 = param_2 + DAT_000d91f4 * 4;
  FUN_00080d34(*(undefined4 *)(param_2 + DAT_000d91f4 * 4));
  FUN_00080ca4(&DAT_000aa770,&local_70);
  iVar1 = iStack_6c;
  iVar3 = local_70;
  FUN_00080ca4(&LAB_000ac7e8_1,&local_70);
  if (iStack_6c != iVar1 || local_70 != iVar3) goto LAB_0003e960;
  do {
    FUN_000812cc();
LAB_0003e960:
    iVar2 = FUN_0009ecdc();
  } while (iVar2 != 1);
  iVar2 = FUN_0009c2f6("/init",&local_70);
  if ((iVar2 != 0) || ((local_60 & 0xf000) != 0x8000)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("\'%s\' is not a regular file","/init");
  }
  FUN_0009c304(&DAT_000aa770,local_c8);
  if ((local_c8[0] != -0x7a7ba70a) && (local_c8[0] != 0x1021994)) {
                    /* WARNING: Subroutine does not return */
    FUN_000974c8("root filesystem is not ramfs/tmpfs");
  }
  FUN_000946fe(&DAT_000aa770,extraout_r1,iVar3,iVar1);
  iVar3 = FUN_00098906(&LAB_000ac7e8_1,&DAT_000aa770,0,0x2000,0);
  if (iVar3 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_00097726("error moving root");
  }
  FUN_00080d4c(&LAB_000ac7e8_1);
  if ((local_cc != 0) && (iVar3 = FUN_000977e0(local_cc,2), -1 < iVar3)) {
    FUN_00097766(iVar3,0);
    FUN_00080e28(0,1);
    FUN_00080e28(0,2);
  }
  FUN_0008f3e0(*(undefined4 *)(iVar4 + 4),iVar4 + 4);
                    /* WARNING: Subroutine does not return */
  FUN_00097726("can\'t execute \'%s\'",*(undefined4 *)(iVar4 + 4));
}
