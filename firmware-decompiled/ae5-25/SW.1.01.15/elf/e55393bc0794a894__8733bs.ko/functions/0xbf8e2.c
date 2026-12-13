// 功能：读取 dump_phy_efuse_status_87xx。
// 名称：get_dump_phy_efuse_status_87xx
// 地址：0xbf8e2
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_dump_phy_efuse_status_87xx(int param_1,int *param_2,int param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;

  uVar1 = *(uint *)(param_1 + 0x98);
  iVar2 = *(int *)(param_1 + 0xc4);
  iVar3 = *(int *)(param_1 + 300);
  *param_2 = iVar3;
  if (param_3 == 0 || param_4 == (uint *)0x0) {
    uVar4 = 0x2c;
  }
  else if (iVar3 == 4) {
    if (*param_4 < uVar1) {
      *param_4 = uVar1;
      uVar4 = 0x41;
    }
    else {
      *param_4 = uVar1;
      iVar3 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc),uVar1)
      ;
      if (iVar3 == 0) {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc map\n");
        uVar4 = 4;
      }
      else {
        (**(code **)(*(int *)(param_1 + 0x108) + 0x54))
                  (*(undefined4 *)(param_1 + 0xfc),iVar3,0xff,uVar1);
        (**(code **)(*(int *)(param_1 + 0x108) + 100))
                  (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
        iVar5 = uVar1 - iVar2;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),iVar3,*(undefined4 *)(param_1 + 0x100),iVar5);
        iVar5 = iVar5 + 0x18;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),iVar5 + iVar3,*(int *)(param_1 + 0x100) + iVar5,
                   iVar2 + -0x28);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x68))
                  (*(undefined4 *)(param_1 + 0xfc),param_1 + 0x238);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                  (*(undefined4 *)(param_1 + 0xfc),param_3,iVar3,*param_4);
        (**(code **)(*(int *)(param_1 + 0x108) + 0x48))(*(undefined4 *)(param_1 + 0xfc),iVar3,uVar1)
        ;
        uVar4 = 0;
      }
    }
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
