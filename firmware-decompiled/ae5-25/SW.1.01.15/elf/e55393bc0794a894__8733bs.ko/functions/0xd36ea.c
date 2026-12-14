// 功能：实现 phydm_dig_init：初始化、分配或创建对象并建立所需关联；调用 phydm_get_igi、phydm_dig_recorder_reset，读写参数对象字段。
// 名称：phydm_dig_init
// 地址：0xd36ea
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

void phydm_dig_init(int param_1)

{
  undefined1 uVar1;

  *(undefined1 *)(param_1 + 0x5ee3) = 0x3e;
  *(undefined1 *)(param_1 + 0x5ee4) = 0x20;
  *(undefined1 *)(param_1 + 0x5ee5) = 0x2a;
  uVar1 = phydm_get_igi(param_1,1);
  *(undefined1 *)(param_1 + 0x5ed7) = uVar1;
  *(undefined4 *)(param_1 + 0x5ef0) = 0xfa;
  *(undefined4 *)(param_1 + 0x5ef4) = 500;
  *(undefined4 *)(param_1 + 0x5ef8) = 0x2ee;
  *(undefined4 *)(param_1 + 0x5efc) = 0x2ee;
  *(undefined1 *)(param_1 + 0x5ed6) = 0;
  *(undefined1 *)(param_1 + 0x5ed8) = 0;
  *(undefined1 *)(param_1 + 0x5ed5) = 0;
  *(undefined1 *)(param_1 + 0x5f00) = 0;
  *(undefined1 *)(param_1 + 0x5ee1) = 0x3e;
  *(undefined1 *)(param_1 + 0x5ee2) = uVar1;
  phydm_dig_recorder_reset(param_1);
  *(undefined1 *)(param_1 + 0x5ed4) = 1;
  return;
}
