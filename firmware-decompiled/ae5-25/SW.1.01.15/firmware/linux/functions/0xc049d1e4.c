// 功能：发送 sigio_to_task。
// 名称：send_sigio_to_task
// 地址：0xc049d1e4
// 组件：Linux
// 反编译器：Ghidra 12.2

void send_sigio_to_task(int param_1,int param_2,undefined4 param_3,uint param_4,uint param_5)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int aiStack_98 [3];
  undefined4 uStack_8c;
  undefined4 uStack_88;

  aiStack_98[0] = *(int *)(param_2 + 0x10);
  iVar3 = *(int *)(param_2 + 0xc);
  if ((((iVar3 != 0) && (iVar4 = *(int *)(*(int *)(param_1 + 0x304) + 0xc), iVar3 != iVar4)) &&
      (iVar2 = *(int *)(*(int *)(param_1 + 0x304) + 4), iVar3 != iVar2)) &&
     ((iVar4 != *(int *)(param_2 + 8) && (iVar2 != *(int *)(param_2 + 8))))) {
    return;
  }
  if (aiStack_98[0] == 0) {
    do_send_sig_info(0x1d,1,param_1,param_5 & 1);
  }
  else {
    aiStack_98[1] = 0;
    aiStack_98[2] = param_4;
    if ((param_4 & 0xffff0000) != 0x20000) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(2,0xc049d27e);
      (*pcVar1)();
    }
    if ((int)(param_4 - 0x20001) < 6) {
      uStack_8c = *(undefined4 *)(&DAT_c06d2c4c + (param_4 - 0x20001) * 4);
    }
    else {
      uStack_8c = 0xffffffff;
    }
    uStack_88 = param_3;
    iVar3 = do_send_sig_info(aiStack_98[0],aiStack_98,param_1,param_5 & 1);
    if (iVar3 == 0) {
      return;
    }
    do_send_sig_info(0x1d,1,param_1,param_5 & 1);
  }
  return;
}
