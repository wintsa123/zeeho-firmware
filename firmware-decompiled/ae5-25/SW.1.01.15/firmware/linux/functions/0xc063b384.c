// 功能：sysfs 读取设备别名 ifalias：rtnl 锁保护下若 netdev->ifalias 非空则以 %s 输出该字符串，返回长度，否则返回 0。
// 名称：ifalias_show
// 地址：0xc063b384
// 组件：Linux
// 反编译器：Ghidra 12.2

int ifalias_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    iVar1 = speed_show_part_0();
    return iVar1;
  }
  iVar1 = 0;
  if (*(char **)(param_1 + -0x2b0) != (char *)0x0) {
    iVar1 = sprintf(param_3,"%s\n",*(char **)(param_1 + -0x2b0));
  }
  rtnl_unlock();
  return iVar1;
}
