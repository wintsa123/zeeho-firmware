// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、Bands、FUN_00075350、FUN_00075362，使用字符串 "WPS: * RF Bands (%x)"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000762b0
// 地址：0x762b0
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000762b0(int param_1,undefined4 param_2,uint param_3)

{
  if (param_3 == 0) {
    param_3 = (uint)*(byte *)(param_1 + 0x54);
  }
  FUN_000204c8(2,"WPS:  * RF Bands (%x)",param_3,param_1,param_1);
  FUN_00075350(param_2,0x103c);
  FUN_00075350(param_2,1);
  FUN_00075362(param_2,param_3);
  return 0;
}
