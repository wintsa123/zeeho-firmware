// 功能：sysfs 读取物理端口 ID phys_port_id：rtnl 锁保护下注册状态小于 2 时调用 dev_get_phys_port_id 获取定长 ID 并以 %*phN 输出十六进制串，否则返回 -EINVAL。
// 名称：phys_port_id_show
// 地址：0xc063b40c
// 组件：Linux
// 反编译器：Ghidra 12.2

int phys_port_id_show(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined1 auStack_31 [32];
  byte bStack_11;

  iVar1 = rtnl_trylock();
  if (iVar1 == 0) {
    iVar1 = speed_show_part_0();
  }
  else {
    if (*(byte *)(param_1 + -0x18) < 2) {
      iVar1 = dev_get_phys_port_id(param_1 + -0x2c8,auStack_31);
      if (iVar1 == 0) {
        iVar1 = sprintf(param_3,"%*phN\n",(uint)bStack_11,auStack_31);
      }
    }
    else {
      iVar1 = -0x16;
    }
    rtnl_unlock();
  }
  return iVar1;
}
