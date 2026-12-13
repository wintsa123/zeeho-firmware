// 功能：发送 sigqueue。
// 名称：send_sigqueue
// 地址：0xc0426438
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 send_sigqueue(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar3 = param_1[3];
  if ((~param_1[2] & 1U) == 0) {
    disableIRQinterrupts();
    iVar2 = *(int *)(param_2 + 0x33c);
    while( true ) {
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      if (*(int *)(param_2 + 0x33c) == iVar2) break;
      disableIRQinterrupts();
      iVar2 = *(int *)(param_2 + 0x33c);
    }
    iVar2 = prepare_signal(iVar3,param_2,0,iVar2,param_4);
    if (iVar2 == 0) {
      return 1;
    }
    if (param_1 == (int *)*param_1) {
      param_1[7] = 0;
      iVar2 = *(int *)(param_2 + 0x33c) + 0x504;
      if (iVar2 != *(int *)(*(int *)(param_2 + 0x33c) + 0x504)) {
        __wake_up(iVar2,3,1);
      }
      iVar2 = param_2 + 0x358;
      if (param_3 != 0) {
        iVar2 = *(int *)(param_2 + 0x338) + 0x20;
      }
      piVar4 = *(int **)(iVar2 + 4);
      *(int **)(iVar2 + 4) = param_1;
      *param_1 = iVar2;
      param_1[1] = (int)piVar4;
      iVar2 = iVar2 + (iVar3 - 1U >> 5) * 4;
      *piVar4 = (int)param_1;
      *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 1 << (iVar3 - 1U & 0x1f);
      complete_signal(iVar3,param_2,param_3);
      return 0;
    }
    if (param_1[5] == 0x1fffe) {
      param_1[7] = param_1[7] + 1;
      return 0;
    }
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(2,0xc04264f2);
  (*pcVar1)();
}
