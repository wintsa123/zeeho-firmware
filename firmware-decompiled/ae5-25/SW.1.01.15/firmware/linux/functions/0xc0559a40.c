// 功能：SysRq-f 内存 OOM 回调：持 oom_lock 调用 out_of_memory 触发一次 OOM killer，未选中进程时打印提示
// 名称：moom_callback
// 地址：0xc0559a40
// 组件：Linux
// 反编译器：Ghidra 12.2

void moom_callback(void)

{
  int iVar1;
  undefined4 *puStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;

  puStack_28 = &DAT_c0834478;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0x24000c0;
  uStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_18 = 0xffffffff;
  mutex_lock(&DAT_c0818758);
  iVar1 = out_of_memory(&puStack_28);
  if (iVar1 == 0) {
    printk(&DAT_c0764878);
  }
  mutex_unlock(&DAT_c0818758);
  return;
}
