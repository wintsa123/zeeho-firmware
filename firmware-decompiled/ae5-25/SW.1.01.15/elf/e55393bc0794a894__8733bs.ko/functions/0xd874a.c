// 功能：实现 phydm_set_l2h_th_ini：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0x334c000、0x820e6、0x1267。
// 名称：phydm_set_l2h_th_ini
// 地址：0xd874a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_set_l2h_th_ini(int param_1)

{
  undefined1 uVar1;
  uint uVar2;

  uVar2 = *(uint *)(param_1 + 0x50);
  if ((uVar2 & 0x334c000) == 0) {
    if ((uVar2 & 0x820e6) != 0) {
      if ((uVar2 & 6) == 0) {
        uVar1 = 0xf2;
      }
      else {
        uVar1 = 0xef;
      }
      *(undefined1 *)(param_1 + 0x1267) = uVar1;
      return;
    }
    if ((uVar2 & 0x400000) != 0) {
      *(undefined1 *)(param_1 + 0x1267) = 0xf2;
      return;
    }
    *(undefined1 *)(param_1 + 0x1267) = 0xf5;
  }
  else {
    if ((uVar2 & 0x1040000) != 0) {
      *(undefined1 *)(param_1 + 0x1267) = 0x2d;
      return;
    }
    if ((uVar2 & 0x2004000) != 0) {
      *(undefined1 *)(param_1 + 0x1267) = 0x31;
      return;
    }
  }
  return;
}
