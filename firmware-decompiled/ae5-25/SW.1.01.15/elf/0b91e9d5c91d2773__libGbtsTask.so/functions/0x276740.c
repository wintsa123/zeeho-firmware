// 功能：内部函数：作为内部辅助例程执行数据处理；调用 L2CA_DataWriteCfm、__stack_chk_fail、CH_EmptyAbortQueue，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00276740
// 地址：0x276740
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00276740(undefined4 param_1,short *param_2,char *param_3,int param_4)

{
  int iVar1;
  short sVar2;

  iVar1 = __stack_chk_guard;
  if ((((param_3 == (char *)0x0) || (*param_3 != '\0')) && (sVar2 = *param_2, sVar2 != 0)) &&
     ((*(byte *)(param_4 + 0xc) & 0xfd) == 0)) {
    if (param_3 != (char *)0x0) {
      *param_3 = *param_3 + -1;
      sVar2 = *param_2;
    }
    *param_2 = sVar2 + -1;
    L2CA_DataWriteCfm(param_1,*(undefined2 *)(param_4 + 8),*(undefined2 *)(param_4 + 10),0);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  CH_EmptyAbortQueue(param_1,param_4 + 0x10,0x821);
  return;
}
