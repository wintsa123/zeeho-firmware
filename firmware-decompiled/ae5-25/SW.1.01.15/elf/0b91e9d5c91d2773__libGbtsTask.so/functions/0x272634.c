// 功能：实现 CID_ConnectCfm：初始化、分配或创建对象并建立所需关联；调用 CID_FsmRun、__stack_chk_fail，根据条件分支处理。
// 名称：CID_ConnectCfm
// 地址：0x272634
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CID_ConnectCfm(undefined4 param_1,undefined2 param_2,int param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int local_18;
  undefined2 local_12 [3];
  int local_c;

  piVar2 = &local_18;
  local_c = __stack_chk_guard;
  if (param_3 == 0) {
    piVar2 = (int *)local_12;
    uVar1 = 8;
  }
  else if (param_3 == 1) {
    piVar2 = (int *)local_12;
    uVar1 = 10;
  }
  else {
    uVar1 = 9;
  }
  local_18 = param_3;
  local_12[0] = param_2;
  CID_FsmRun(param_1,uVar1,piVar2);
  if (local_c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
