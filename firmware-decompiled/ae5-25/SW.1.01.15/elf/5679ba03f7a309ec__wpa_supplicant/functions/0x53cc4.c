// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_00053cc4
// 地址：0x53cc4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00053cc4(int param_1,undefined4 *param_2)

{
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x4e) = *param_2;
    *(undefined2 *)(param_1 + 0x52) = *(undefined2 *)(param_2 + 1);
  }
  return;
}
