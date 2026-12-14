// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032df4、FUN_000337a0，使用字符串 "%s %s"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003e0f8
// 地址：0x3e0f8
// 组件：hostapd
// 反编译器：Ghidra 12.2

void FUN_0003e0f8(undefined4 param_1,undefined4 param_2,short *param_3,int param_4)

{
  undefined1 auStack_d8 [204];

  if (*param_3 == 1) {
    FUN_00032df4(auStack_d8,200,param_3 + 1,param_4 + -2);
    FUN_000337a0(param_1,"%s %s",param_2,auStack_d8);
  }
  else {
    FUN_000337a0(param_1,"%s",param_2);
  }
  return;
}
