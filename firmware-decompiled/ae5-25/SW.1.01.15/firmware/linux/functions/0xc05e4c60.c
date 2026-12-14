// 功能：proc 输入设备文件轮询：调用 proc 轮询回调并比较事件序号，变化时返回 POLLIN 重新输出。
// 名称：input_proc_devices_poll
// 地址：0xc05e4c60
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 input_proc_devices_poll(int param_1,undefined4 *param_2)

{
  int iVar1;

  if ((param_2 != (undefined4 *)0x0) && ((code *)*param_2 != (code *)0x0)) {
    (*(code *)*param_2)(param_1,&DAT_c082b7b0,param_2);
  }
  iVar1 = _DAT_c084aabc >> 0x1f;
  if (*(int *)(param_1 + 0x74) == iVar1 && *(int *)(param_1 + 0x70) == _DAT_c084aabc) {
    return 0;
  }
  *(int *)(param_1 + 0x70) = _DAT_c084aabc;
  *(int *)(param_1 + 0x74) = iVar1;
  return 0x41;
}
