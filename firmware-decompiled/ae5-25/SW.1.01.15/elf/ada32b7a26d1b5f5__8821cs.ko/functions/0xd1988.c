// 功能：实现 phydm_set_per_path_phy_info：设置、写入或发送数据；调用 phydm_pw_2_percent，根据条件分支处理，读写参数对象字段。
// 名称：phydm_set_per_path_phy_info
// 地址：0xd1988
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

void phydm_set_per_path_phy_info
               (int param_1,undefined1 param_2,int param_3,int param_4,char param_5,
               undefined1 param_6,int param_7)

{
  undefined1 uVar1;
  int iVar2;
  byte bVar3;
  byte bVar4;

  if (param_3 < 0) {
    bVar3 = (byte)((uint)(param_3 * -0x2000000) >> 0x18);
    bVar4 = bVar3 >> 2;
    if ((-param_3 & 0x7eU) == 0) {
      bVar3 = bVar3 >> 2;
    }
    else {
      bVar4 = (byte)((uint)(param_3 * -0x1000000) >> 0x18);
      if ((uint)(param_3 * -0x1000000) >> 0x19 < 0x22) {
        bVar3 = (bVar4 >> 1) * '\x03';
      }
      else {
        bVar3 = 100;
      }
      bVar4 = bVar4 >> 1;
    }
  }
  else {
    bVar3 = 0;
    bVar4 = 0;
  }
  iVar2 = param_7 + param_1;
  *(undefined1 *)(iVar2 + 0x24) = param_2;
  *(short *)(param_7 + (param_1 + 0xc) * 2) = (short)(param_4 * 5 >> 1);
  *(byte *)(iVar2 + 0xb) = bVar4;
  uVar1 = phydm_pw_2_percent();
  *(undefined1 *)(iVar2 + 3) = uVar1;
  *(byte *)(iVar2 + 7) = bVar3;
  *(char *)(iVar2 + 0x28) = param_5 >> 1;
  *(undefined1 *)(iVar2 + 0x2c) = param_6;
  return;
}
