// 功能：功能未能确认；可见函数指针操作。
// 名称：fsm_16bit_run
// 地址：0x29093c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void fsm_16bit_run(int *param_1,byte *param_2,uint param_3,undefined4 param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  byte *pbVar4;

  iVar2 = __stack_chk_guard;
  while (param_3 != 0xffff) {
    pbVar4 = *(byte **)(*param_1 + (uint)*param_2 * 4);
    while( true ) {
      if (pbVar4 == *(byte **)(*param_1 + (uint)*param_2 * 4 + 4)) {
        uVar3 = 0;
        goto LAB_0029098e;
      }
      if (*pbVar4 == param_3) break;
      pbVar4 = pbVar4 + 3;
    }
    bVar1 = pbVar4[1];
    *param_2 = pbVar4[2];
    if (bVar1 == 0x3f) break;
    param_3 = (**(code **)(param_1[1] + (uint)bVar1 * 4))(param_4,param_5);
  }
  uVar3 = 1;
LAB_0029098e:
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
