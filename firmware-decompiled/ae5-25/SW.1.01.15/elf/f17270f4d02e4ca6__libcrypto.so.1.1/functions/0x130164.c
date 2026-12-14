// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0012f680，操作全局量 LAB_0012f880_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00130164
// 地址：0x130164
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void FUN_00130164(int param_1,int param_2)

{
  int iVar1;

  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)(param_1 + 0xc4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)(param_1 + 200) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0xcc) = *(undefined4 *)(param_2 + 0x1c);
  iVar1 = FUN_0012f680(param_1,param_2,param_1 + 0xe4);
  if (iVar1 == 0) {
    *(code **)(param_1 + 0xe4) = FUN_0012f760 + 1;
    *(undefined1 **)(param_1 + 0xe8) = &LAB_0012f880_1;
  }
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}
