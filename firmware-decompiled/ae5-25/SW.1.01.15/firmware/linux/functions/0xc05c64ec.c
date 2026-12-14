// 功能：生成接口的 modalias 字符串（usb:vXXXXpXXXX...inXX），用于模块自动加载匹配。
// 名称：modalias_show
// 地址：0xc05c64ec
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 modalias_show(int *param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  int iVar2;

  iVar2 = param_1[-7];
  iVar1 = *param_1;
  sprintf(param_3,"usb:v%04Xp%04Xd%04Xdc%02Xdsc%02Xdp%02Xic%02Xisc%02Xip%02Xin%02X\n",
          (uint)*(ushort *)(iVar1 + 0x140),(uint)*(ushort *)(iVar1 + 0x142),
          (uint)*(ushort *)(iVar1 + 0x144),(uint)*(byte *)(iVar1 + 0x13c),
          (uint)*(byte *)(iVar1 + 0x13d),(uint)*(byte *)(iVar1 + 0x13e),(uint)*(byte *)(iVar2 + 5),
          (uint)*(byte *)(iVar2 + 6),(uint)*(byte *)(iVar2 + 7),(uint)*(byte *)(iVar2 + 2));
  return 0x32;
}
