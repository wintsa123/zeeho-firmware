// 功能：初始化 system_cfg_8733b。
// 名称：init_system_cfg_8733b
// 地址：0xc4b54
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int init_system_cfg_8733b(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined1 local_11;

  iVar4 = *(int *)(param_1 + 0x104);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s ===>\n","init_system_cfg_8733b");
  if (*(int *)(param_1 + 0x1bc) == 0) {
    local_11 = 1;
    iVar3 = set_hw_value_8733b(param_1,0x70,&local_11);
    if (iVar3 != 0) {
      return iVar3;
    }
  }
  uVar2 = (**(code **)(iVar4 + 0xd8))(param_1,0x1000);
  (**(code **)(iVar4 + 0xdc))(param_1,0x1000,uVar2 | 0x30000);
  bVar1 = (**(code **)(iVar4 + 200))(param_1,3);
  (**(code **)(iVar4 + 0xcc))(param_1,3,bVar1 | 0xd8);
  uVar2 = (**(code **)(iVar4 + 200))(param_1,0x1103);
  (**(code **)(iVar4 + 0xcc))(param_1,0x1103,uVar2 & 0xf0 | 0xc);
  (**(code **)(iVar4 + 0xcc))(param_1,0x73,4);
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","init_system_cfg_8733b");
  return 0;
}
