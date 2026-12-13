// 功能：读取 dpk_data_87xx。
// 名称：get_dpk_data_87xx
// 地址：0xb8b3c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 get_dpk_data_87xx(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;

  bVar1 = *(byte *)(param_2 + 8);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]seq num : h2c->%d c2h->%d\n",
             *(undefined2 *)(param_1 + 0x17e),bVar1);
  if ((ushort)bVar1 == *(ushort *)(param_1 + 0x17e)) {
    if ((*(int *)(param_1 + 0x170) == 3) ||
       ((**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                  (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]not receive dpk ack\n"),
       *(int *)(param_1 + 0x170) == 2)) {
      uVar3 = *(uint *)(param_2 + 4);
      *(short *)(param_1 + 0x174) = (short)(uVar3 >> 0x10);
      if (*(int *)(param_1 + 0x178) == 0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))(*(undefined4 *)(param_1 + 0xfc));
        *(int *)(param_1 + 0x178) = iVar2;
        if (iVar2 == 0) {
          (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
                    (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]malloc fail!!\n");
          return 0x2c;
        }
      }
      if ((uVar3 & 0x7f) == 0) {
        *(ushort *)(param_1 + 0x176) = (ushort)(uVar3 >> 8) & 0xff;
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                (*(undefined4 *)(param_1 + 0xfc),
                 (uVar3 & 0x7f) * (uint)*(ushort *)(param_1 + 0x176) + *(int *)(param_1 + 0x178),
                 param_2 + 10,uVar3 >> 8 & 0xff);
      if ((*(uint *)(param_2 + 4) & 0x80) != 0) {
        *(undefined4 *)(param_1 + 0x170) = 4;
        (**(code **)(*(int *)(param_1 + 0x108) + 0x74))
                  (*(undefined4 *)(param_1 + 0xfc),0xe,4,*(undefined4 *)(param_1 + 0x178),
                   *(undefined2 *)(param_1 + 0x174));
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
               *(ushort *)(param_1 + 0x17e),bVar1);
  }
  return 0;
}
