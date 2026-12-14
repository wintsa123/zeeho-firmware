// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000886d4、FUN_0008b864、FUN_000974ee、FUN_00097514、FUN_0008bab0，使用字符串 "%s:%u"，根据条件分支处理，返回处理结果。
// 名称：FUN_000670b0
// 地址：0x670b0
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000670b0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_5c;
  undefined4 local_58;
  undefined1 auStack_50 [20];
  undefined1 auStack_3c [20];
  char *local_28;
  char *local_24;
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  local_68 = 0;
  iVar1 = FUN_000886d4(1,1,0,&local_5c);
  if (iVar1 == 0) {
    iVar1 = FUN_0008b864(param_1,0x3a);
    local_6c = param_1;
    if (iVar1 == 0) {
      local_6c = FUN_000974ee("%s:%u",param_1,param_2);
      local_68 = local_6c;
    }
    uVar3 = FUN_00097514(local_6c);
    puVar4 = (undefined1 *)FUN_0008bab0(uVar3,0x3a);
    *puVar4 = 0;
    FUN_00097222();
    iVar1 = FUN_0009975c();
    if (-1 < iVar1) {
      if (iVar1 != 0) {
        FUN_0008603c(uVar3);
        FUN_0008603c(local_68);
        FUN_0009ea74(local_58);
        return local_5c;
      }
      FUN_0009ea74(local_5c);
      FUN_00097766(local_58,0);
      FUN_00080e28(0,1);
      FUN_00097766(2,3);
      FUN_0009777e("/dev/null",2);
      local_28 = "openssl";
      local_24 = "s_client";
      local_14 = (char *)0x0;
      local_20 = "-quiet";
      uStack_10 = 0;
      uStack_c = 0;
      local_1c = "-connect";
      local_18 = local_6c;
      iVar1 = FUN_00099112(2,uVar3,auStack_50);
      if (iVar1 == 0) {
        iVar1 = FUN_00099112(10,uVar3,auStack_3c);
      }
      if (iVar1 != 1) {
        local_14 = "-servername";
        uStack_10 = uVar3;
      }
      FUN_0008f500(local_28,&local_28);
      FUN_00097766(3,2);
                    /* WARNING: Subroutine does not return */
      FUN_00097726("can\'t execute \'%s\'",local_28);
    }
    pcVar2 = "vfork";
  }
  else {
    pcVar2 = "socketpair";
  }
                    /* WARNING: Subroutine does not return */
  FUN_00097726(pcVar2);
}
