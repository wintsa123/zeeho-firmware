// 功能：设置 page_dirty_lock。
// 名称：set_page_dirty_lock
// 地址：0xc0469168
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
set_page_dirty_lock(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  char in_OV;
  byte in_Q;

  uVar4 = param_1[5];
  iVar2 = uVar4 << 0x1f;
  if (iVar2 < 0) {
    puVar5 = (uint *)(uVar4 - 1);
  }
  else {
    puVar5 = param_1;
  }
  disableIRQinterrupts();
  uVar3 = *puVar5;
  *puVar5 = uVar3 | 1;
  if ((int)(uVar3 << 0x1f) < 0) {
    __lock_page(param_1,(uint)(byte)((iVar2 < 0) << 4 | (iVar2 == 0) << 3 | ((uVar4 & 2) != 0) << 2
                                     | in_OV << 1 | in_Q) << 0x1b,uVar3,uVar3 << 0x1f,param_4);
  }
  uVar1 = set_page_dirty(param_1);
  unlock_page(param_1);
  return uVar1;
}
