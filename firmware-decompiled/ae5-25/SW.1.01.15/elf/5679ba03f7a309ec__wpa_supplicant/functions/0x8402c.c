// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00083ec4，使用字符串 "EAP: EAP entering state DISCARD"，读写参数对象字段。
// 名称：FUN_0008402c
// 地址：0x8402c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0008402c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined1 *)(param_1 + 0x15) = 1;
  FUN_000204c8(2,"EAP: EAP entering state DISCARD");
  *param_1 = 7;
  FUN_00083ec4(param_1,5,0);
  FUN_00083ec4(param_1,4,1,param_4);
  return;
}
