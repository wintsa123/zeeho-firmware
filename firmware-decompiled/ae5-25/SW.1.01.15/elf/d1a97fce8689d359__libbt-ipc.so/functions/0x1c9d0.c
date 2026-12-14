// 功能：实现 BTHidMgr_sendHidData：设置、写入或发送数据；调用 malloc、memset、sprintf、cmd_write、free，使用字符串 "%02X"，根据条件分支处理，包含循环遍历。
// 名称：BTHidMgr_sendHidData
// 地址：0x1c9d0
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

void BTHidMgr_sendHidData(BTAddr_ *param_1,byte *param_2,int param_3)

{
  int iVar1;
  char *__s;
  int iVar2;
  byte *pbVar4;
  byte *pbVar3;
  int iVar5;

  iVar1 = __stack_chk_guard;
  __s = malloc(param_3 * 2 + 1);
  memset(__s,0,param_3 * 2);
  if (0 < param_3) {
    iVar5 = 0;
    pbVar4 = param_2;
    do {
      pbVar3 = pbVar4 + 1;
      iVar2 = sprintf(__s + iVar5,"%02X",(uint)*pbVar4);
      iVar5 = iVar5 + iVar2;
      pbVar4 = pbVar3;
    } while (pbVar3 != param_2 + param_3);
  }
  cmd_write(param_1,"HD",__s);
  free(__s);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(0);
  }
  return;
}
