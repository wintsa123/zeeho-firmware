// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0001eea8，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0001eedc
// 地址：0x1eedc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

int FUN_0001eedc(int param_1,int param_2)

{
  int iVar1;

  while( true ) {
    if (param_2 <= (int)(uint)*(byte *)(param_1 + 0x12) && *(byte *)(param_1 + 0x12) != 5) {
      return 0;
    }
    iVar1 = FUN_0001eea8(param_1,param_2);
    if (iVar1 != 5) break;
    iVar1 = (**(code **)(param_1 + 0xb8))(*(undefined4 *)(param_1 + 0xbc));
    if (iVar1 == 0) {
      return 5;
    }
  }
  return iVar1;
}
