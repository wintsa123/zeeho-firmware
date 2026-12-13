// 功能：功能未能确认；可见对 open64、close 的调用。
// 名称：FUN_00016384
// 地址：0x16384
// 组件：init
// 反编译器：Ghidra 12.2

uint FUN_00016384(char *param_1,int param_2,int param_3)

{
  int __fd;
  uint uVar1;

  __fd = open64(param_1,0);
  if (__fd < 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00016360(__fd,param_2,param_3 + -1);
    close(__fd);
  }
  *(undefined1 *)(param_2 + (uVar1 & ~((int)uVar1 >> 0x1f))) = 0;
  return uVar1;
}
