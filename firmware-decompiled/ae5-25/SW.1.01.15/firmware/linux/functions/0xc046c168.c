// 功能：页访问标记：根据 PG_referenced/PG_active 状态设置引用位、激活页并调用 workingset_activation。
// 名称：mark_page_accessed
// 地址：0xc046c168
// 组件：Linux
// 反编译器：Ghidra 12.2

void mark_page_accessed(uint *param_1)

{
  int *piVar1;
  int iVar2;
  uint *puVar3;

  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if (-1 < (int)(*puVar3 << 0x19)) {
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar3 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar3 = param_1;
    }
    if (-1 < (int)(*puVar3 << 0xc)) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        puVar3 = (uint *)(param_1[5] - 1);
      }
      else {
        puVar3 = param_1;
      }
      if ((int)(*puVar3 << 0x1d) < 0) {
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        if ((int)(*puVar3 << 0x1a) < 0) {
          activate_page();
        }
        else {
          iVar2 = DAT_c081885c + -1;
          if (-1 < iVar2) {
            piVar1 = &DAT_c081885c + DAT_c081885c + 2;
            do {
              piVar1 = piVar1 + -1;
              iVar2 = iVar2 + -1;
              if (param_1 == (uint *)*piVar1) {
                if ((int)(param_1[5] << 0x1f) < 0) {
                  puVar3 = (uint *)(param_1[5] - 1);
                }
                else {
                  puVar3 = param_1;
                }
                disableIRQinterrupts();
                *puVar3 = *puVar3 | 0x40;
                break;
              }
            } while (iVar2 != -1);
          }
        }
        if ((int)(param_1[5] << 0x1f) < 0) {
          puVar3 = (uint *)(param_1[5] - 1);
        }
        else {
          puVar3 = param_1;
        }
        disableIRQinterrupts();
        *puVar3 = *puVar3 & 0xfffffffb;
        if ((int)(param_1[5] << 0x1f) < 0) {
          param_1 = (uint *)(param_1[5] - 1);
        }
        if ((int)(*param_1 << 0xd) < 0) {
          return;
        }
        workingset_activation();
        return;
      }
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar3 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar3 = param_1;
  }
  if ((int)(*puVar3 << 0x1d) < 0) {
    return;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  disableIRQinterrupts();
  *param_1 = *param_1 | 4;
  return;
}
