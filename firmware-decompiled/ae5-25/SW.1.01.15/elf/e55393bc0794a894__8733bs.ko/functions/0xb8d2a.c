// 功能：读取 psd_data_87xx。
// 名称：get_psd_data_87xx
// 地址：0xb8d2a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_psd_data_87xx(int param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x196),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x196)) {
    if (*(int *)(param_1 + 0x188) == 2) {
      uVar3 = *(uint *)(param_2 + 4);
      *(short *)(param_1 + 0x18c) = (short)(uVar3 >> 0x10);
      if (*(int *)(param_1 + 400) == 0) {
        uVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc));
        *(undefined4 *)(param_1 + 400) = uVar2;
      }
      if ((uVar3 & 0x7f) == 0) {
        *(ushort *)(param_1 + 0x18e) = (ushort)(uVar3 >> 8) & 0xff;
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                (*(undefined4 *)(param_1 + 0xfc),
                 (uVar3 & 0x7f) * (uint)*(ushort *)(param_1 + 0x18e) + *(int *)(param_1 + 400),
                 param_2 + 10,uVar3 >> 8 & 0xff);
      if ((*(uint *)(param_2 + 4) & 0x80) != 0) {
        *(undefined4 *)(param_1 + 0x188) = 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                  (*(undefined4 *)(param_1 + 0xfc),0xc,4,*(undefined4 *)(param_1 + 400),
                   *(undefined2 *)(param_1 + 0x18c));
      }
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not cmd sending\n");
    }
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]seq num mismatch : h2c->%d c2h->%d\n",
               *(ushort *)(param_1 + 0x196),bVar1);
  }
  return 0;
}
