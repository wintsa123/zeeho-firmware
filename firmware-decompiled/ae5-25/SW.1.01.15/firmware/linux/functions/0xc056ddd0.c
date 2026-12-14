// 功能：图形驱动系统接口以可中断方式等待取得信号量。
// 名称：gckOS_AcquireSemaphore
// 地址：0xc056ddd0
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 gckOS_AcquireSemaphore(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;

  if (param_2 == 0) {
    return 0xffffffff;
  }
  iVar1 = down_interruptible(param_2);
  uVar2 = 0;
  if (iVar1 != 0) {
    uVar2 = 0xffffffe6;
  }
  return uVar2;
}
