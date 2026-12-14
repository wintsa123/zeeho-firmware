// 功能：记录阻塞 IO 延迟起点：读取当前任务 delays 并写入 ktime_get 时间戳到 blkio_start。
// 名称：__delayacct_blkio_start
// 地址：0xc045d838
// 组件：Linux
// 反编译器：Ghidra 12.2

void __delayacct_blkio_start(void)

{
  int iVar1;
  undefined4 uStack_10;
  undefined4 uStack_c;

  iVar1 = *(int *)(*(int *)(((uint)&uStack_10 & 0xffffe000) + 0xc) + 0x448);
  ktime_get(&uStack_10);
  *(undefined4 *)(iVar1 + 8) = uStack_10;
  *(undefined4 *)(iVar1 + 0xc) = uStack_c;
  return;
}
