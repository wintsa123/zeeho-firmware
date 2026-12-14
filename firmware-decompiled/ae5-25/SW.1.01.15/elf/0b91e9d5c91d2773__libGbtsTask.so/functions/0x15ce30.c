// 功能：实现 ObexUtilServAddAddress：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServAddAddress
// 地址：0x15ce30
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServAddAddress(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  iVar1 = __stack_chk_guard;
  uVar2 = 0;
  iVar3 = __stack_chk_guard;
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    *(int *)(param_1 + 0x18) = param_3;
    uVar2 = param_2;
    iVar3 = param_3;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2,iVar3);
  }
  return;
}
