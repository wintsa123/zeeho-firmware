// 功能：初始化 wmac_cfg_8733b。
// 名称：init_wmac_cfg_8733b
// 地址：0xc494c
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int init_wmac_cfg_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  code *pcVar5;

  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_wmac_cfg_8733b");
  (**(code **)(iVar4 + 0xdc))(param_1,0x620,0xffffffff);
  (**(code **)(iVar4 + 0xdc))(param_1,0x624,0xffffffff);
  (**(code **)(iVar4 + 0xcc))(param_1,0x6de,0x84);
  (**(code **)(iVar4 + 0xcc))(param_1,0x640,0x21);
  (**(code **)(iVar4 + 0xcc))(param_1,0x639,0x6a);
  (**(code **)(iVar4 + 0xd4))(param_1,0x642,0x40);
  (**(code **)(iVar4 + 0xcc))(param_1,0x652,200);
  uVar2 = (**(code **)(iVar4 + 200))(param_1,0x66a);
  (**(code **)(iVar4 + 0xcc))(param_1,0x66a,uVar2 & 0xef);
  uVar2 = (**(code **)(iVar4 + 0xd0))(param_1,0x66c);
  (**(code **)(iVar4 + 0xd4))(param_1,0x66c,uVar2 & 0xfefc);
  (**(code **)(iVar4 + 0xcc))(param_1,0x66e,5);
  (**(code **)(iVar4 + 0xdc))(param_1,0x6a0,0xffffffff);
  (**(code **)(iVar4 + 0xd4))(param_1,0x6a4,0xffff);
  (**(code **)(iVar4 + 0xdc))(param_1,0x608,0xe410220e);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x1612);
  (**(code **)(iVar4 + 0xcc))(param_1,0x1612,bVar1 | 0xe);
  (**(code **)(iVar4 + 0xcc))(param_1,0x60c,0x18);
  (**(code **)(iVar4 + 0xcc))(param_1,0x606,0x30);
  (**(code **)(iVar4 + 0xcc))(param_1,0x605,0x30);
  uVar2 = (**(code **)(iVar4 + 0xd0))(param_1,0x169c);
  (**(code **)(iVar4 + 0xd4))(param_1,0x169c,uVar2 & 0xf000 | 0xfc);
  uVar2 = (**(code **)(iVar4 + 200))(param_1,0x7ee);
  (**(code **)(iVar4 + 0xcc))(param_1,0x7ee,uVar2 & 0x87);
  pcVar5 = *(code **)(iVar4 + 0xcc);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,0x718);
  (*pcVar5)(param_1,0x718,bVar1 | 0x40);
  (**(code **)(iVar4 + 0xdc))(param_1,0x7d8,0xb1810041);
  if (*(char *)(param_1 + 0xbf) == '\0') {
    uVar3 = 0x18;
  }
  else {
    uVar3 = 0;
  }
  (**(code **)(iVar4 + 0xcc))(param_1,0x7d4,uVar3);
  iVar4 = (**(code **)(iVar4 + 0x23c))(param_1);
  if (iVar4 == 0) {
    (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
              (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_wmac_cfg_8733b");
  }
  return iVar4;
}
