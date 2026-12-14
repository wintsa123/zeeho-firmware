// 功能：停止 CSR8x11 DSP 管理器：取消 0x79d05 定时器，若状态为 0x17 则转 0x18 并运行状态机，否则设置停止标志。
// 名称：csr8x11_dsp_manager_stop
// 地址：0x79c4c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4
csr8x11_dsp_manager_stop
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  libMessageCancel(0x79d05,0,param_3,param_4,param_4);
  if (DAT_00179c0c == 0x17) {
    DAT_00179c0c = 0x18;
    csr8x11_dsp_manager_run();
    return 1;
  }
  if (DAT_00179c0c != 0) {
    DAT_00179c13 = 1;
  }
  return 1;
}
