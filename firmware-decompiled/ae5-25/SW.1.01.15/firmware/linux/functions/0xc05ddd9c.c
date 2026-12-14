// 功能：HID 解绑：若 hidg 设备存在工作队列则 destroy_workqueue 销毁，kfree 配置缓冲和字符设备缓冲，并按容器偏移释放 HID 设备实例（param_2-0x60）。
// 名称：hidg_unbind
// 地址：0xc05ddd9c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0xc05dddd2) */

void hidg_unbind(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r2;

  if (*(int *)(param_2 + 0x7c) != 0) {
    destroy_workqueue();
  }
  kfree(*(undefined4 *)(param_2 + 0xc));
  kfree(*(undefined4 *)(param_2 + 8));
  kfree(param_2 + -0x60,extraout_r1,extraout_r2,param_4);
  return;
}
