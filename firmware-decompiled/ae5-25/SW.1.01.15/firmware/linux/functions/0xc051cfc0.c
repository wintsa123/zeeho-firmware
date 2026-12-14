// 功能：sysfs 设置合并策略：先清 NOMERGES/NOXBM 两位，写入 2 时置位禁止合并，写入非 0 且非 2 时置位 NOXBM，0 表示启用全部合并。
// 名称：queue_nomerges_store
// 地址：0xc051cfc0
// 组件：Linux
// 反编译器：Ghidra 12.2

int queue_nomerges_store(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_14 [2];

  iVar1 = _kstrtoul(param_2,10,aiStack_14);
  if (iVar1 == 0) {
    if (-1 < param_3) {
      disableIRQinterrupts();
      uVar2 = *(uint *)(param_1 + 0x204) & 0xffff7eff;
      if (aiStack_14[0] == 2) {
        *(uint *)(param_1 + 0x204) = uVar2 | 0x100;
      }
      else {
        if (aiStack_14[0] != 0) {
          uVar2 = uVar2 | 0x8000;
        }
        *(uint *)(param_1 + 0x204) = uVar2;
      }
      enableIRQinterrupts();
    }
  }
  else {
    param_3 = -0x16;
  }
  return param_3;
}
