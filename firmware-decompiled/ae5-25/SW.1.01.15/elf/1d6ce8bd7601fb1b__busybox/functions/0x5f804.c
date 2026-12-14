// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00097164、FUN_00097188、FUN_000974ac、FUN_00097132、FUN_00080764，使用字符串 ". Server said:"，根据条件分支处理。
// 名称：FUN_0005f804
// 地址：0x5f804
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0005f804(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  char local_90 [132];

  local_90[0] = ' ';
  FUN_00097164(param_1,local_90,1);
  if (local_90[0] == '\0') {
    return;
  }
  iVar1 = FUN_00097188(param_1,local_90 + 1,0x7e);
  pcVar2 = ". Server said:";
  if (iVar1 < 1) {
    pcVar2 = "";
  }
  FUN_000974ac("error while %s%s",param_2,pcVar2);
  if (0 < iVar1) {
    iVar3 = iVar1;
    if (local_90[iVar1] != '\n') {
      iVar3 = iVar1 + 1;
      local_90[iVar1 + 1] = '\n';
    }
    FUN_00097132(2,local_90,iVar3 + 1);
  }
                    /* WARNING: Subroutine does not return */
  FUN_00080764();
}
