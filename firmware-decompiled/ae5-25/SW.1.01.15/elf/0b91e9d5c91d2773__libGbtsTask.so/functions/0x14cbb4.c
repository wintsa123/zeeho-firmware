// 功能：实现 CsrBtHiddCmCancelConnectAcceptConnectingHandler：初始化、分配或创建对象并建立所需关联；调用 CsrBtHiddStatusIndSend、FUN_0014be58、CsrBtHiddDeactivateCfmSend、CsrBtHiddCleanUpToIdle、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtHiddCmCancelConnectAcceptConnectingHandler
// 地址：0x14cbb4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHiddCmCancelConnectAcceptConnectingHandler(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;

  iVar1 = __stack_chk_guard;
  cVar5 = *(char *)(param_1 + 0x79) + '\x01';
  *(char *)(param_1 + 0x79) = cVar5;
  if (cVar5 == '\x02') {
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    if (*(char *)(param_1 + 0x7c) == '\0') {
      if (*(char *)(param_1 + 0x7b) == '\0') {
        if (*(char *)(param_1 + 0x7a) != '\0') {
          *(undefined2 *)(param_1 + 0x72) = 4;
          *(undefined2 *)(param_1 + 0x74) = 0x19;
          CsrBtHiddStatusIndSend(param_1,1,*(undefined4 *)(param_1 + 0x48));
          *(undefined4 *)(param_1 + 0x84) = 6;
          FUN_0014be58(param_1);
        }
      }
      else {
        CsrBtHiddDeactivateCfmSend(param_1,0,0x19);
      }
    }
    if (*(int *)(param_1 + 0x2c) != 0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
    }
    CsrBtHiddCleanUpToIdle(param_1);
    *(undefined4 *)(param_1 + 0x24) = uVar2;
    *(undefined4 *)(param_1 + 0x28) = uVar3;
    *(undefined4 *)(param_1 + 0x2c) = uVar4;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
