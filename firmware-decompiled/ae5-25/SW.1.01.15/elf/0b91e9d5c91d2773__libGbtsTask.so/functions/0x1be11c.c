// 功能：实现 ResamplingUp：处理相关业务逻辑；调用 CircBufferPut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ResamplingUp
// 地址：0x1be11c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ResamplingUp(int param_1,short *param_2,int param_3)

{
  short sVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  short *psVar7;
  short *psVar6;
  short local_26;
  int local_24;

  local_26 = 0;
  local_24 = __stack_chk_guard;
  if (0 < param_3) {
    iVar3 = *(int *)(param_1 + 0x20);
    iVar4 = *(int *)(param_1 + 0x18);
    psVar6 = param_2;
    sVar1 = *(short *)(param_1 + 0x1c);
    do {
      psVar7 = psVar6 + 1;
      sVar2 = *psVar6;
      iVar4 = iVar4 - iVar3;
      iVar5 = (int)sVar1;
      *(int *)(param_1 + 0x18) = iVar4;
      if (iVar4 < iVar3) {
        while( true ) {
          local_26 = sVar1 + (short)(iVar4 * (sVar2 - iVar5) >> 0xe);
          CircBufferPut(*(undefined4 *)(param_1 + 0x28),&local_26);
          iVar3 = *(int *)(param_1 + 0x20);
          iVar4 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x18);
          *(int *)(param_1 + 0x18) = iVar4;
          if (iVar3 <= iVar4) break;
          sVar1 = *(short *)(param_1 + 0x1c);
        }
      }
      *(short *)(param_1 + 0x1c) = sVar2;
      psVar6 = psVar7;
      sVar1 = sVar2;
    } while (psVar7 != param_2 + param_3);
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
