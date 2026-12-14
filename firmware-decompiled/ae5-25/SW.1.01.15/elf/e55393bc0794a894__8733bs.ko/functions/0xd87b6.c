// 功能：实现 phydm_set_l2h_th_ini_carrier_sense：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x1267。
// 名称：phydm_set_l2h_th_ini_carrier_sense
// 地址：0xd87b6
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_l2h_th_ini_carrier_sense(int param_1)

{
  undefined1 uVar1;

  if ((*(uint *)(param_1 + 0x50) & 0x334c000) == 0) {
    uVar1 = 10;
  }
  else {
    uVar1 = 0x3c;
  }
  *(undefined1 *)(param_1 + 0x1267) = uVar1;
  return;
}
