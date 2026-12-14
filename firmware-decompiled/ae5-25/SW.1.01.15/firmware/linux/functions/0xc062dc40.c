// 功能：以独占方式向设备单播列表添加地址：设备原本没有该地址时新增并发送 NETDEV_CHANGEADDR，已存在则不重复添加。
// 名称：dev_uc_add_excl
// 地址：0xc062dc40
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_uc_add_excl(int param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 0x188);
  bVar1 = *(byte *)(param_1 + 0x17f);
  do {
    if (piVar3 == (int *)(param_1 + 0x188)) {
      uStack_20 = 1;
      uStack_1c = 0;
      iVar2 = __hw_addr_create_ex(param_1 + 0x188,param_2,(uint)bVar1,4);
      if (iVar2 == 0) {
        __dev_set_rx_mode(param_1);
      }
LAB_c062dca0:
      __local_bh_enable_ip(0xc062dca0,0x200);
      return iVar2;
    }
    iVar2 = memcmp(piVar3 + 2,param_2,(uint)bVar1);
    if ((iVar2 == 0) && (*(char *)(piVar3 + 10) == '\x04')) {
      iVar2 = -0x11;
      goto LAB_c062dca0;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
