// 功能：功能未能确认；可见函数指针操作。
// 名称：direct_splice_actor
// 地址：0xc04ac7c4
// 组件：Linux
// 反编译器：Ghidra 12.2

void direct_splice_actor(undefined4 param_1,undefined4 *param_2)

{
  code *pcVar1;

  pcVar1 = *(code **)(*(int *)(param_2[3] + 0x14) + 0x58);
  if (pcVar1 == (code *)0x0) {
    pcVar1 = default_file_splice_write + 1;
  }
  (*pcVar1)(param_1,param_2[3],param_2[6],*param_2,param_2[2]);
  return;
}
