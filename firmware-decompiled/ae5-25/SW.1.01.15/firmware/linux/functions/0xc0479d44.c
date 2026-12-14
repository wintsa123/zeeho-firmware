// 功能：写保护缺页时调用文件系统的 page_mkwrite：准备 vm_fault、调用 vm_ops->page_mkwrite 通知允许写，按返回值处理 VM_FAULT_LOCKED/NOPAGE/ERROR，并确保页锁与 mapping/index 完整。
// 名称：do_page_mkwrite
// 地址：0xc0479d44
// 组件：Linux
// 反编译器：Ghidra 12.2

uint do_page_mkwrite(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char in_OV;
  byte in_Q;
  undefined4 uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  uint *puStack_18;

  uStack_24 = param_2[2];
  uStack_20 = param_3 & 0xfffff000;
  uStack_2c = 3;
  if (*(int *)(param_1 + 0x50) == 0) {
    uStack_28 = 0x24000c0;
  }
  else {
    uStack_28 = *(uint *)(*(int *)(*(int *)(param_1 + 0x50) + 0x8c) + 0x34) | 0xc0;
  }
  uStack_1c = 0;
  puStack_18 = param_2;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x48) + 0x1c))(param_1,&uStack_2c);
  if ((uVar1 & 0xb73) == 0) {
    uVar4 = param_2[5];
    iVar2 = uVar4 << 0x1f;
    if (iVar2 < 0) {
      puVar5 = (uint *)(uVar4 - 1);
    }
    else {
      puVar5 = param_2;
    }
    disableIRQinterrupts();
    uVar3 = *puVar5;
    *puVar5 = uVar3 | 1;
    if ((int)(uVar3 << 0x1f) < 0) {
      __lock_page(param_2,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 |
                                       ((uVar4 & 2) != 0) << 2 | in_OV << 1 | in_Q) << 0x1b);
    }
    uVar1 = uVar1 | 0x200;
    if (param_2[1] == 0) {
      unlock_page(param_2);
      uVar1 = 0;
    }
  }
  return uVar1;
}
