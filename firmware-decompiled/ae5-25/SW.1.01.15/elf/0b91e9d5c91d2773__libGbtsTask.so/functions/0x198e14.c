// 功能：实现 isCacheParamsKnown：检查条件或比较数据并返回判断结果；调用 __stack_chk_fail、CsrBtBdAddrEq，操作全局量 LAB_00198e86，根据条件分支处理，包含循环遍历。
// 名称：isCacheParamsKnown
// 地址：0x198e14
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void isCacheParamsKnown(int param_1,undefined4 param_2,undefined4 param_3,undefined2 *param_4,
                       undefined1 *param_5,undefined1 *param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 local_34;
  undefined4 uStack_30;
  int local_2c;

  iVar4 = *(int *)(param_1 + 0xa8);
  local_2c = __stack_chk_guard;
  local_34 = param_2;
  uStack_30 = param_3;
  do {
    if (iVar4 == 0) {
      uVar1 = 0;
LAB_00198e86:
      if (local_2c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail(uVar1,param_3);
      }
      return;
    }
    iVar2 = iVar4 + 8;
    iVar3 = 0;
    do {
      uVar5 = CsrBtBdAddrEq(iVar2,&local_34);
      param_3 = (undefined4)((ulonglong)uVar5 >> 0x20);
      if ((int)uVar5 != 0) {
        iVar4 = iVar4 + iVar3 * 0x10;
        uVar1 = 1;
        *param_4 = *(undefined2 *)(iVar4 + 0x10);
        *param_5 = *(undefined1 *)(iVar4 + 0x12);
        *param_6 = *(undefined1 *)(iVar4 + 0x13);
        goto LAB_00198e86;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x10;
    } while (iVar3 != 10);
    iVar4 = *(int *)(iVar4 + 0xa4);
  } while( true );
}
