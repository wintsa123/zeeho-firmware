// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0006dcc8，使用字符串 "EAP: EAP entering state SEND_REQUEST"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006e1d4
// 地址：0x6e1d4
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006e1d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state SEND_REQUEST",param_3,1,param_4);
  iVar1 = param_1[0xb];
  *param_1 = 9;
  param_1[0x1d] = 0;
  if (iVar1 == 0) {
    FUN_000337a0(3,"EAP: SEND_REQUEST - no eapReqData");
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined2 *)(param_1 + 9) = 0x100;
  }
  else {
    if (0x13 < *(uint *)(iVar1 + 4)) {
      param_1[0x5a] = 0;
    }
    iVar1 = FUN_0006dcc8(param_1 + 0x1e,iVar1);
    if (iVar1 != 0) {
      *(undefined1 *)(param_1 + 2) = 0;
    }
    else {
      *(undefined1 *)(param_1 + 2) = 0;
    }
    *(bool *)(param_1 + 9) = iVar1 == 0;
  }
  return;
}
