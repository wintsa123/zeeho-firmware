// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020b58，使用字符串 "P2P-GO-NEG-REQUEST %02x:%02x:%02x:%02x:%02x:%…"。
// 名称：FUN_00049e0c
// 地址：0x49e0c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined8
FUN_00049e0c(undefined4 param_1,undefined1 *param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_00020b58(param_1,3,
               "P2P-GO-NEG-REQUEST %02x:%02x:%02x:%02x:%02x:%02x dev_passwd_id=%u go_intent=%u",
               *param_2,param_2[1],param_2[2],param_2[3],param_2[4],param_2[5],param_3,param_4);
  return CONCAT44(param_2,param_1);
}
