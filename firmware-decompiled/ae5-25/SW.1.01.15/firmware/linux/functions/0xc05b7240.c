// 功能：查询指定轨道的信息：构造 READ TRACK INFORMATION 命令并解析轨道起始地址、长度与控制字段。
// 名称：cdrom_get_track_info.constprop.0
// 地址：0xc05b7240
// 组件：Linux
// 反编译器：Ghidra 12.2

uint cdrom_get_track_info_constprop_0(int *param_1,uint param_2,ushort *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 auStack_44 [2];
  ushort uStack_40;
  undefined1 uStack_3c;
  uint uStack_34;
  undefined4 uStack_24;

  iVar3 = *param_1;
  init_cdrom_command(auStack_44,param_3,8,2);
  uStack_40 = (ushort)((param_2 & 0xff) << 8) | (ushort)(param_2 >> 8) & 0xff;
  auStack_44[0] = 0x152;
  uStack_3c = 8;
  uStack_24 = 1;
  uVar1 = (**(code **)(iVar3 + 0x3c))(param_1,auStack_44);
  if (uVar1 == 0) {
    uVar2 = ((*param_3 & 0xff) << 8 | (uint)(*param_3 >> 8)) + 2;
    if (0x1f < uVar2) {
      uVar2 = 0x20;
    }
    uStack_3c = (undefined1)uVar2;
    uStack_34 = uVar2;
    uVar1 = (**(code **)(iVar3 + 0x3c))(param_1,auStack_44);
    if (uVar1 == 0) {
      uVar1 = uVar2;
    }
  }
  return uVar1;
}
