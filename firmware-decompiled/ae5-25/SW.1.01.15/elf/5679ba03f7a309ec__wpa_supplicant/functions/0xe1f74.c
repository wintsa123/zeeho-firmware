// 功能：功能未能确认；检查 bVar1 与掩码 8 按位与的结果是否为零。
// 名称：FUN_000e1f74
// 地址：0xe1f74
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

undefined4 FUN_000e1f74(int *param_1,undefined4 *param_2,undefined4 *param_3,ushort param_4)

{
  byte bVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined2 local_38;
  undefined2 local_36;
  undefined2 uStack_34;
  undefined2 local_32;
  undefined4 local_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  uint local_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;

  if (*(int *)(*param_1 + 0x224) == 7) {
    uVar2 = 0xffffffff;
  }
  else {
    bVar1 = *(byte *)(*param_1 + 0x23c);
    bVar3 = bVar1 & 8;
    if ((bVar1 & 8) == 0) {
      uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_3c = *param_3;
      local_40 = 0xa0;
      local_38 = *(undefined2 *)(param_3 + 1);
      local_30 = *param_2;
      local_32 = *(undefined2 *)(param_2 + 1);
      local_36 = (undefined2)local_30;
      uStack_34 = (undefined2)((uint)local_30 >> 0x10);
      _uStack_2c = CONCAT22((short)((uint)uStack_24 >> 0x10),local_32);
      local_28 = (uint)param_4;
      local_20 = 0;
      uStack_1c = uStack_24;
      uVar2 = FUN_000e1a8c(param_1,&local_40,0x1a,bVar3,bVar3,bVar3,bVar3,bVar3,bVar3,bVar3,bVar3);
    }
    else {
      uVar2 = FUN_000e04ec(param_1,param_3,0);
    }
  }
  return uVar2;
}
