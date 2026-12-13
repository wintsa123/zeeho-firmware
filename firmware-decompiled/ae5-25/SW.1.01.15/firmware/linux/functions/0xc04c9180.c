// 功能：功能未能确认；可见对 seq_puts、chrdev_show 的调用。
// 名称：devinfo_show
// 地址：0xc04c9180
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 devinfo_show(undefined4 param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;

  iVar1 = *param_2;
  if (iVar1 < 0xff) {
    if (iVar1 == 0) {
      seq_puts(param_1,"Character devices:\n",param_3,param_4,param_4);
    }
    chrdev_show(param_1,iVar1);
    return 0;
  }
  if (iVar1 + -0xff == 0) {
    seq_puts(param_1,"\nBlock devices:\n",param_3,param_4,param_4);
    blkdev_show(param_1,0);
  }
  else {
    blkdev_show(param_1,iVar1 + -0xff);
  }
  return 0;
}
