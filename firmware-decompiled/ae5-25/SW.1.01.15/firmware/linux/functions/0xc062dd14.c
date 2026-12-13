// 功能：功能未能确认；可见对 __hw_addr_create_ex、__dev_set_rx_mode 的调用。
// 名称：dev_mc_add_excl
// 地址：0xc062dd14
// 组件：Linux
// 反编译器：Ghidra 12.2

int dev_mc_add_excl(int param_1,void *param_2)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) =
       *(int *)(((uint)&uStack_20 & 0xffffe000) + 4) + 0x200;
  piVar3 = *(int **)(param_1 + 0x194);
  bVar1 = *(byte *)(param_1 + 0x17f);
  do {
    if (piVar3 == (int *)(param_1 + 0x194)) {
      uStack_20 = 1;
      uStack_1c = 0;
      iVar2 = __hw_addr_create_ex(param_1 + 0x194,param_2,(uint)bVar1,5);
      if (iVar2 == 0) {
        __dev_set_rx_mode(param_1);
      }
LAB_c062dd74:
      __local_bh_enable_ip(0xc062dd74,0x200);
      return iVar2;
    }
    iVar2 = memcmp(piVar3 + 2,param_2,(uint)bVar1);
    if ((iVar2 == 0) && (*(char *)(piVar3 + 10) == '\x05')) {
      iVar2 = -0x11;
      goto LAB_c062dd74;
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}
