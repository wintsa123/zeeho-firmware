// 功能：实现 CID_FsmConnectAclReady：初始化、分配或创建对象并建立所需关联；调用 CID_SendDMSMAccessReq、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CID_FsmConnectAclReady
// 地址：0x26ea54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_FsmConnectAclReady(int param_1)

{
  int iVar1;
  undefined4 uVar2;

  iVar1 = __stack_chk_guard;
  if ((ushort)(*(short *)(param_1 + 10) - 1U) < 0x3f) {
    uVar2 = 0x1f;
  }
  else {
    CID_SendDMSMAccessReq(param_1,0);
    uVar2 = 0xffff;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
