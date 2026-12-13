// 功能：读取 h2c_ack_phy_efuse_88xx。
// 名称：get_h2c_ack_phy_efuse_88xx
// 地址：0xc309e
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 get_h2c_ack_phy_efuse_88xx(int param_1,int param_2)

{
  byte bVar1;

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]Seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x156),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x156)) {
    if (*(int *)(param_1 + 0x150) == 2) {
      *(char *)(param_1 + 0x154) = (char)*(undefined4 *)(param_2 + 4);
    }
    else {
      (**(code **)(*(int *)(param_1 + 300) + 0x6c))
                (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]not cmd sending\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,1,"[ERR]Seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x156),bVar1);
  }
  return 0;
}
