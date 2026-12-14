// 功能：实现 avAppConnectReqHandler：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、startConnecting，根据条件分支处理，读写参数对象字段。
// 名称：avAppConnectReqHandler
// 地址：0x11ad6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void avAppConnectReqHandler(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = *(undefined4 *)(param_2 + 8);
  puVar3 = (undefined4 *)(param_1 + (*(byte *)(param_1 + 0x10) + 0x22) * 8);
  *puVar3 = *(undefined4 *)(param_2 + 4);
  puVar3[1] = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  startConnecting(param_1);
  return;
}
