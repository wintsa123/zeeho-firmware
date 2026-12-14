// 功能：实现 IPC_MwCallBk_AddTranCtlFunc_Handler：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xffffffc8，返回处理结果。
// 名称：IPC_MwCallBk_AddTranCtlFunc_Handler
// 地址：0x174e4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

undefined4 IPC_MwCallBk_AddTranCtlFunc_Handler(int param_1)

{
  if (*(code **)(param_1 + 0x14) == (code *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0xffffffc8;
    return 0;
  }
  (**(code **)(param_1 + 0x14))(*(undefined4 *)(param_1 + 0x18));
  *(undefined4 *)(param_1 + 4) = 0;
  return 0;
}
