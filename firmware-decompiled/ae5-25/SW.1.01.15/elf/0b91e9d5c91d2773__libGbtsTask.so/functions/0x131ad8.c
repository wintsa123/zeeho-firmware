// 功能：实现 CsrBtGapDeviceAddrPresentInKeyList：处理相关业务逻辑；调用 __stack_chk_fail、CsrBtBdAddrEq，操作全局量 LAB_00131b3e，根据条件分支处理，包含循环遍历。
// 名称：CsrBtGapDeviceAddrPresentInKeyList
// 地址：0x131ad8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtGapDeviceAddrPresentInKeyList
               (int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
               undefined1 *param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 local_30;
  undefined4 uStack_2c;
  int local_24;

  local_24 = __stack_chk_guard;
  local_30 = param_2;
  uStack_2c = param_3;
  do {
    if (param_1 == 0) {
      uVar2 = 0;
LAB_00131b3e:
      if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar2);
      }
      return;
    }
    iVar4 = param_1 + 0x40;
    iVar3 = 0;
    do {
      iVar1 = CsrBtBdAddrEq(&local_30,iVar4);
      if (iVar1 != 0) {
        uVar2 = 1;
        param_1 = param_1 + iVar3 * 0x4c;
        *param_4 = *(undefined2 *)(param_1 + 8);
        *param_5 = *(undefined1 *)(param_1 + 0x50);
        goto LAB_00131b3e;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (iVar3 != 0x14);
    param_1 = *(int *)(param_1 + 4);
  } while( true );
}
