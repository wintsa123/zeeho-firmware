// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ed02、FUN_000911ba、FUN_0009125c、FUN_0008b864、FUN_000913a0，使用字符串 "des"，并访问全局量 DAT_000d9090，根据条件分支处理。
// 名称：FUN_0007e608
// 地址：0x7e608
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0007e608(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  char *pcVar6;
  char *local_30;
  undefined1 auStack_2c [20];

  local_30 = "des";
  iVar1 = FUN_0009ed02();
  if (iVar1 == 0) {
    iVar1 = FUN_000911ba(param_2,"^emc:","encrypted",&local_30);
    while( true ) {
      iVar3 = FUN_0009125c(&DAT_000d9090);
      if (iVar3 == 0) {
        return;
      }
      puVar4 = (undefined1 *)FUN_0008b864(iVar3,0x3a);
      if (puVar4 == (undefined1 *)0x0) break;
      pcVar6 = puVar4 + 1;
      *puVar4 = 0;
      FUN_000913a0(iVar3);
      pcVar2 = (char *)0x0;
      if (-1 < iVar1 << 0x1f) {
        if (iVar1 << 0x1e < 0) {
          local_30 = "md5";
        }
        FUN_0001c98c(auStack_2c,local_30);
        pcVar6 = (char *)FUN_0001f170(pcVar6,auStack_2c);
        pcVar2 = pcVar6;
      }
      iVar5 = FUN_0001ba44("/etc/shadow",iVar3,pcVar6,0);
      if (iVar5 < 1) {
        if (iVar5 == 0) goto LAB_0007e694;
      }
      else {
        pcVar6 = "x";
LAB_0007e694:
        iVar5 = FUN_0001ba44("/etc/passwd",iVar3,pcVar6,0);
      }
      DAT_000d91b0 = 3;
      if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_000974c8("an error occurred updating password for %s",iVar3);
      }
      if (iVar5 != 0) {
        FUN_000974ac("password for \'%s\' changed",iVar3);
      }
      DAT_000d91b0 = 1;
      FUN_0008603c(iVar3);
      FUN_0008603c(pcVar2);
    }
    pcVar2 = "missing new password";
  }
  else {
    pcVar2 = "permission denied (are you root?)";
  }
                    /* WARNING: Subroutine does not return */
  FUN_000974c8(pcVar2);
}
