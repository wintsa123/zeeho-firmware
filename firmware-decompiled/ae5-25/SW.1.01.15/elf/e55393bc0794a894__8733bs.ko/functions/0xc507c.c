// 功能：初始化 h2c_8733b。
// 名称：init_h2c_8733b
// 地址：0xc507c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 init_h2c_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;

  iVar4 = *(int *)(param_1 + 0x104);
  uVar5 = (uint)*(ushort *)(param_1 + 0x1de) << 7;
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x244);
  (**(code **)(iVar4 + 0xdc))(param_1,0x244,uVar2 & 0xfffc0000 | uVar5);
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x24c);
  (**(code **)(iVar4 + 0xdc))(param_1,0x24c,uVar2 & 0xfffc0000 | uVar5);
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x248);
  (**(code **)(iVar4 + 0xdc))(param_1,0x248,uVar2 & 0xfffc0000 | uVar5);
  uVar2 = (**(code **)(iVar4 + 200))(param_1,0x254);
  (**(code **)(iVar4 + 0xcc))(param_1,0x254,uVar2 & 0xfc | 1);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x254);
  (**(code **)(iVar4 + 0xcc))(param_1,0x254,bVar1 | 4);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x20d);
  (**(code **)(iVar4 + 0xcc))(param_1,0x20d,bVar1 | 0x80);
  *(undefined4 *)(param_1 + 0xf4) = 0;
  get_h2c_buf_free_space_87xx(param_1);
  if (*(int *)(param_1 + 0xf4) == *(int *)(param_1 + 0xf0)) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]h2c fs : %d\n",*(int *)(param_1 + 0xf0));
    uVar3 = 0;
  }
  else {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,1,"[ERR]get h2c free space error!\n");
    uVar3 = 0x30;
  }
  return uVar3;
}
