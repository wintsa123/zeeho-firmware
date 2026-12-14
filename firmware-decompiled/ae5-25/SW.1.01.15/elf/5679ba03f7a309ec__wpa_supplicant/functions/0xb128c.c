// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000b1260。
// 名称：FUN_000b128c
// 地址：0xb128c
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b128c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 local_10;
  undefined4 uStack_c;

  local_10 = param_4;
  uStack_c = param_3;
  FUN_000b1260(param_1,param_2,1,&uStack_c,&local_10,param_5);
  return;
}
