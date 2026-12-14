// 功能：galcore 主（3D）工作线程：等待主信号量并调用 gckKERNEL_Notify 处理事件，停止后延时轮询 kthread_should_stop 退出。
// 名称：threadRoutine
// 地址：0xc056a010
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
threadRoutine(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  while( true ) {
    down_interruptible(param_1 + 0x34);
    if (param_1[0x40] == 1) break;
    gckKERNEL_Notify(param_1[1],0,0,param_1[0x40],param_4);
  }
  iVar1 = kthread_should_stop();
  while (iVar1 == 0) {
    gckOS_Delay(*param_1,1);
    iVar1 = kthread_should_stop();
  }
  return 0;
}
