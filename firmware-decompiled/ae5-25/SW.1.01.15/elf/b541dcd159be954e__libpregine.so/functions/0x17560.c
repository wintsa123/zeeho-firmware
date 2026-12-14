// 功能：实现 IPC_MwCallBk_SetSVMUpdateOverWriteFunc_Handler：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8。
// 名称：IPC_MwCallBk_SetSVMUpdateOverWriteFunc_Handler
// 地址：0x17560
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4
IPC_MwCallBk_SetSVMUpdateOverWriteFunc_Handler
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;

  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  uVar1 = (**(code **)(param_1 + 0x14))
                    (*(undefined4 *)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),
                     *(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),param_4);
  *(undefined4 *)(param_1 + 4) = uVar1;
  return 0;
}
