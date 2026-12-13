// 功能：功能未能确认；输入设备的启动路径（input_handlers_seq_start），调用 mutex_lock_interruptible、seq_list_start。
// 名称：input_handlers_seq_start
// 地址：0xc05e68a4
// 组件：Linux
// 反编译器：Ghidra 12.2

void input_handlers_seq_start(int param_1,undefined4 *param_2)

{
  undefined8 uVar1;

  uVar1 = mutex_lock_interruptible(&DAT_c082b7b8);
  if ((int)uVar1 == 0) {
    *(undefined1 *)(param_1 + 0x4a) = 1;
    *(short *)(param_1 + 0x48) = (short)*param_2;
    seq_list_start(&DAT_c082b828,(int)((ulonglong)uVar1 >> 0x20),*param_2,param_2[1]);
    return;
  }
  *(undefined1 *)(param_1 + 0x4a) = 0;
  return;
}
