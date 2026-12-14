// 功能：内部函数：作为内部辅助例程执行数据处理；调用 memcmp、FUN_000204c8、FUN_00020888、FUN_000c76d8、frame，使用字符串 "Off-channel: Ignore Action TX status - no pen…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000c76f0
// 地址：0xc76f0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000c76f0(int *param_1,undefined1 *param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  char *pcVar2;
  int iVar3;

  iVar3 = param_1[0x2a3];
  if (iVar3 == 0) {
    pcVar2 = "Off-channel: Ignore Action TX status - no pending operation";
  }
  else {
    iVar1 = memcmp(param_2,(void *)((int)param_1 + 0xa96),6);
    if (iVar1 == 0) {
      if ((param_4 - *(size_t *)(iVar3 + 4) != 0x18) ||
         (iVar1 = memcmp((void *)(param_3 + 0x18),*(void **)(iVar3 + 8),*(size_t *)(iVar3 + 4)),
         iVar1 != 0)) {
        FUN_000204c8(2,
                     "Off-channel: Ignore Action TX status - mismatching contents with pending frame"
                    );
        FUN_00020888(1,"TX status frame data",param_3,param_4);
        FUN_000c76d8(param_1[0x2a3]);
        return;
      }
      FUN_000204c8(2,
                   "Off-channel: Delete matching pending action frame (dst=%02x:%02x:%02x:%02x:%02x:%02x pending_action_tx=%p)"
                   ,*param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],iVar3);
      FUN_000c76d8(param_1[0x2a3]);
      FUN_00020f40(param_1[0x2a3]);
      param_1[0x2a3] = 0;
      FUN_000204c8(2,"Off-channel: TX status result=%d cb=%p",param_5,param_1[0x2ad]);
      if ((code *)param_1[0x2ad] != (code *)0x0) {
        (*(code *)param_1[0x2ad])
                  (param_1,param_1[0x2a9],(void *)((int)param_1 + 0xa96),param_1 + 0x2a4,
                   param_1 + 0x2a7,param_3,param_4,param_5);
      }
      if (*(int *)(*param_1 + 0x98) < 1) {
        return;
      }
      FUN_000204c8(2,"P2P: Continuing long Listen state");
      FUN_0004dd10(param_1,*(undefined4 *)(*param_1 + 0x98));
      return;
    }
    pcVar2 = "Off-channel: Ignore Action TX status - unknown destination address";
  }
  FUN_000204c8(2,pcVar2);
  return;
}
