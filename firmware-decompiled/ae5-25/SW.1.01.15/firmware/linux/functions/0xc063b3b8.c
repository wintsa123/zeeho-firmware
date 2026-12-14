// 功能：sysfs 读取物理端口名 phys_port_name：rtnl 锁保护下注册状态小于 2 时调用 dev_get_phys_port_name 取最多 16 字节名称并以 %s 输出，否则返回 -EINVAL。
// 名称：phys_port_name_show
// 地址：0xc063b3b8
// 组件：Linux
// 反编译器：Ghidra 12.2

int phys_port_name_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  char acStack_20 [20];

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    iVar1 = speed_show_part_0();
  }
  else {
    if (*(byte *)(param_1 + -0x18) < 2) {
      iVar1 = dev_get_phys_port_name(param_1 + -0x2c8,acStack_20,0x10);
      if (iVar1 == 0) {
        iVar1 = sprintf(param_3,"%s\n",acStack_20);
      }
    }
    else {
      iVar1 = -0x16;
    }
    rtnl_unlock();
  }
  return iVar1;
}
