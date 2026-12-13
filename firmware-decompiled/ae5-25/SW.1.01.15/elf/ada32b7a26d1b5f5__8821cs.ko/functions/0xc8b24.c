// 功能：初始化 wmac_cfg_8821c。
// 名称：init_wmac_cfg_8821c
// 地址：0xc8b24
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

int init_wmac_cfg_8821c(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","init_wmac_cfg_8821c");
  (**(code **)(iVar3 + 0xdc))(param_1,0x6a0,0xfffffff);
  (**(code **)(iVar3 + 0xd4))(param_1,0x6a4,0xffff);
  (**(code **)(iVar3 + 0xdc))(param_1,0x608,0xe400220e);
  (**(code **)(iVar3 + 0xcc))(param_1,0x60c,0x18);
  (**(code **)(iVar3 + 0xcc))(param_1,0x606,0x30);
  (**(code **)(iVar3 + 0xcc))(param_1,0x605,0x30);
  (**(code **)(iVar3 + 0xcc))(param_1,0x639,0x40);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x66c);
  (*pcVar4)(param_1,0x66c,bVar1 | 2);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x718);
  (*pcVar4)(param_1,0x718,bVar1 | 0x40);
  (**(code **)(iVar3 + 0xdc))(param_1,0x7d8,0x30810041);
  if (*(char *)(param_1 + 0xe3) == '\0') {
    uVar2 = 0x98;
  }
  else {
    uVar2 = 0x80;
  }
  (**(code **)(iVar3 + 0xcc))(param_1,0x7d4,uVar2);
  iVar3 = (**(code **)(iVar3 + 0x23c))(param_1);
  if (iVar3 == 0) {
    (**(code **)(*(int *)(param_1 + 300) + 0x6c))
              (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","init_wmac_cfg_8821c");
  }
  return iVar3;
}
