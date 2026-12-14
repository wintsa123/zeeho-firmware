// 功能：实现 CID_ConnectRsp：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail、CID_FsmRun，根据条件分支处理，读写参数对象字段。
// 名称：CID_ConnectRsp
// 地址：0x2727b8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_ConnectRsp(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;

  iVar1 = __stack_chk_guard;
  iVar2 = *(int *)(param_2 + 8);
  *(undefined2 *)(param_1 + 0x28) = *(undefined2 *)(param_2 + 0xc);
  if (iVar2 == 0) {
    uVar3 = 0xf;
  }
  else if (iVar2 == 1) {
    uVar3 = 0x11;
  }
  else {
    uVar3 = 0x10;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_1,uVar3);
  }
  CID_FsmRun();
  return;
}
