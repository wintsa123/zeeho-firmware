// 功能：初始化 edca_cfg_8821c。
// 名称：init_edca_cfg_8821c
// 地址：0xc89d8
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 init_edca_cfg_8821c(int param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;

  iVar3 = *(int *)(param_1 + 0x128);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s ===>\n","init_edca_cfg_8821c");
  pcVar4 = *(code **)(iVar3 + 0xcc);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x5b4);
  (*pcVar4)(param_1,0x5b4,uVar2 & 0x8f);
  (**(code **)(iVar3 + 0xd4))(param_1,0x522,0);
  (**(code **)(iVar3 + 0xcc))(param_1,0x51b,9);
  (**(code **)(iVar3 + 0xcc))(param_1,0x512,0x19);
  (**(code **)(iVar3 + 0xdc))(param_1,0x514,0x10100e0a);
  (**(code **)(iVar3 + 0xd4))(param_1,0x502,0x186);
  (**(code **)(iVar3 + 0xd4))(param_1,0x506,0x3bc);
  (**(code **)(iVar3 + 0xdc))(param_1,0x544,&DAT_001b0005);
  (**(code **)(iVar3 + 0xd4))(param_1,0x55e,0x3030);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  bVar1 = (**(code **)(iVar3 + 200))(param_1,0x550);
  (*pcVar4)(param_1,0x550,bVar1 | 8);
  (**(code **)(iVar3 + 0xdc))(param_1,0x540,0x6404);
  (**(code **)(iVar3 + 0xcc))(param_1,0x558,4);
  (**(code **)(iVar3 + 0xcc))(param_1,0x559,2);
  pcVar4 = *(code **)(iVar3 + 0xcc);
  uVar2 = (**(code **)(iVar3 + 200))(param_1,0x521);
  (*pcVar4)(param_1,0x521,uVar2 & 0xef);
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","init_edca_cfg_8821c");
  return 0;
}
