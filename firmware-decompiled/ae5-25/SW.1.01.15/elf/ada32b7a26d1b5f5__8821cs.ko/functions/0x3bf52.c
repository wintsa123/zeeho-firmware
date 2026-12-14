// 功能：实现 _rtw_mi_traffic_statistics：处理相关业务逻辑；调用 CARRY4，读写参数对象字段，返回处理结果。
// 名称：_rtw_mi_traffic_statistics
// 地址：0x3bf52
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 _rtw_mi_traffic_statistics(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;

  iVar2 = *(int *)(param_1 + 0x14);
  uVar1 = *(uint *)(iVar2 + 0xc50);
  uVar3 = *(uint *)(param_1 + 0x1100);
  iVar4 = *(int *)(param_1 + 0x1104);
  *(uint *)(iVar2 + 0xc50) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc54) = iVar4 + *(int *)(iVar2 + 0xc54) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xc58);
  uVar3 = *(uint *)(param_1 + 0x1108);
  iVar4 = *(int *)(param_1 + 0x110c);
  *(uint *)(iVar2 + 0xc58) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc5c) = iVar4 + *(int *)(iVar2 + 0xc5c) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xc60);
  uVar3 = *(uint *)(param_1 + 0x1110);
  iVar4 = *(int *)(param_1 + 0x1114);
  *(uint *)(iVar2 + 0xc60) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc64) = iVar4 + *(int *)(iVar2 + 0xc64) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xc80);
  uVar3 = *(uint *)(param_1 + 0x1260);
  iVar4 = *(int *)(param_1 + 0x1264);
  *(uint *)(iVar2 + 0xc80) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc84) = iVar4 + *(int *)(iVar2 + 0xc84) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xc88);
  uVar3 = *(uint *)(param_1 + 0x1268);
  iVar4 = *(int *)(param_1 + 0x126c);
  *(uint *)(iVar2 + 0xc88) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc8c) = iVar4 + *(int *)(iVar2 + 0xc8c) + (uint)CARRY4(uVar1,uVar3);
  uVar1 = *(uint *)(iVar2 + 0xc90);
  uVar3 = *(uint *)(param_1 + 0x1270);
  iVar4 = *(int *)(param_1 + 0x1274);
  *(uint *)(iVar2 + 0xc90) = uVar1 + uVar3;
  *(uint *)(iVar2 + 0xc94) = iVar4 + *(int *)(iVar2 + 0xc94) + (uint)CARRY4(uVar1,uVar3);
  return 1;
}
