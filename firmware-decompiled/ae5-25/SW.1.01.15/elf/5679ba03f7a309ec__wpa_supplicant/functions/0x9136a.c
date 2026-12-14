// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009132e，读写参数对象字段。
// 名称：FUN_0009136a
// 地址：0x9136a
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0009136a(int param_1,undefined4 param_2)

{
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [16];

  FUN_0009132e(param_1,1,param_2,param_1 + 0x11,0,0,auStack_18,auStack_20,0,0);
  return;
}
