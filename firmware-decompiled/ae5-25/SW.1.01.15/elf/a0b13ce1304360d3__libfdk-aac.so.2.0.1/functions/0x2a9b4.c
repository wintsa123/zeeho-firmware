// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a49ac，读写参数对象字段。
// 名称：FUN_0002a9b4
// 地址：0x2a9b4
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

void FUN_0002a9b4(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;

  uVar1 = FUN_000a49ac(0x6a4d3c26,2,
                       (int)((ulonglong)((longlong)(param_3 << 0x18) * 0x9249250) >> 0x20),7,param_2
                      );
  *param_1 = uVar1;
  return;
}
