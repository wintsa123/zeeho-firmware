// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dc9998、FUN_ram_02e6869e，使用字符串 "DSP_CloseLogFile:%s, handle:%d, result:%d "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02e5fabc
// 地址：0x2e5fabc
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02e5fabc(int param_1)

{
  undefined4 uVar1;

  if (0 < *(int *)(param_1 + 0x20)) {
    uVar1 = FUN_ram_02dc9998();
    FUN_ram_02e6869e("DSP_CloseLogFile:%s, handle:%d, result:%d\n",param_1,
                     *(undefined4 *)(param_1 + 0x20),uVar1);
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return;
}
