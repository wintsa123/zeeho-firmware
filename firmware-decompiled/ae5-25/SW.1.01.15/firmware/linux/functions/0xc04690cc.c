// 功能：页标脏入口：检查映射与回写接口，调用 address_space 的 set_page_dirty 回调，并更新 inode/页的脏状态。
// 名称：set_page_dirty
// 地址：0xc04690cc
// 组件：Linux
// 反编译器：Ghidra 12.2

uint set_page_dirty(uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  code *UNRECOVERED_JUMPTABLE;

  iVar1 = page_mapping();
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  if (iVar1 != 0) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(iVar1 + 0x2c) + 0xc);
    if ((int)(*puVar3 << 0xe) < 0) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar3 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar3 = param_1;
      }
      disableIRQinterrupts();
      *puVar3 = *puVar3 & 0xfffdffff;
    }
    if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
      UNRECOVERED_JUMPTABLE = __set_page_dirty_buffers + 1;
    }
                    /* WARNING: Could not recover jumptable at 0xc0469128. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*UNRECOVERED_JUMPTABLE)(param_1);
    return uVar2;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((int)(*puVar3 << 0x1b) < 0) {
    return 0;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  uVar2 = *param_1;
  *param_1 = uVar2 | 0x10;
  return ((uVar2 ^ 0x10) & 0x1f) >> 4;
}
