// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000337a0、FUN_0006dcc8，使用字符串 "EAP: EAP entering state AAA_REQUEST"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0006de64
// 地址：0x6de64
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0006de64(undefined4 *param_1)

{
  *(undefined1 *)(param_1 + 0x28) = 1;
  FUN_000337a0(2,"EAP: EAP entering state AAA_REQUEST");
  *param_1 = 0x17;
  if (param_1[3] == 0) {
    FUN_000337a0(3,"EAP: AAA_REQUEST - no eapRespData");
    return;
  }
  FUN_0006dcc8(param_1 + 0x18);
  return;
}
