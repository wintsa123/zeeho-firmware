// 功能：实现 ObexUtilServPutWithHeaderResponseEx：设置、写入或发送数据；调用 CsrPmemFree、FUN_001619c0、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：ObexUtilServPutWithHeaderResponseEx
// 地址：0x161af8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ObexUtilServPutWithHeaderResponseEx
               (undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4,
               undefined4 *param_5,undefined4 *param_6,undefined2 param_7,undefined4 *param_8,
               undefined2 param_9,undefined4 *param_10,undefined1 param_11)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *local_48;

  iVar1 = __stack_chk_guard;
  CsrPmemFree(0);
  if (param_10 == (undefined4 *)0x0) {
    local_48 = param_10;
  }
  else {
    local_48 = (undefined4 *)*param_10;
    *param_10 = 0;
  }
  CsrPmemFree(0);
  uVar5 = 0;
  if (param_3 != (undefined4 *)0x0) {
    uVar5 = *param_3;
    *param_3 = 0;
  }
  CsrPmemFree(0);
  uVar4 = 0;
  if (param_5 != (undefined4 *)0x0) {
    uVar4 = *param_5;
    *param_5 = 0;
  }
  CsrPmemFree(0);
  uVar3 = 0;
  if (param_6 != (undefined4 *)0x0) {
    uVar3 = *param_6;
    *param_6 = 0;
  }
  CsrPmemFree(0);
  if (param_8 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = *param_8;
    *param_8 = 0;
  }
  FUN_001619c0(param_1,param_2,uVar5,4,param_4,uVar4,uVar3,param_7,uVar2,param_9,local_48,param_11);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
