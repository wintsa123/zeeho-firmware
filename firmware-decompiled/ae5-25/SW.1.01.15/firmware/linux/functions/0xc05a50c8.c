// 功能：设置 sg 文件的异步通知：调用 fasync_helper 注册或移除 FASYNC 通知。
// 名称：sg_fasync
// 地址：0xc05a50c8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 sg_fasync(undefined4 param_1,int param_2)

{
  undefined4 uVar1;

  if (*(int *)(param_2 + 0x78) == 0) {
    return 0xfffffffa;
  }
  if (*(int *)(*(int *)(param_2 + 0x78) + 8) == 0) {
    return 0xfffffffa;
  }
  uVar1 = fasync_helper();
  return uVar1;
}
