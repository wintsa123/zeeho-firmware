// 功能：功能未能确认；可见对 disableIRQinterrupts、page_mapping 的调用。
// 名称：__isolate_lru_page
// 地址：0xc046dbbc
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 __isolate_lru_page(uint *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  char in_OV;
  byte in_Q;

  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if (-1 < (int)(*puVar4 << 0x1a)) {
    return 0xffffffea;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  if (((int)(*puVar4 << 0xc) < 0) && (-1 < (int)(param_2 << 0x1c))) {
    return 0xffffffea;
  }
  if ((param_2 & 5) != 0) {
    if ((int)(*param_1 << 0x12) < 0) {
      return 0xfffffff0;
    }
    if ((int)(param_1[5] << 0x1f) < 0) {
      puVar4 = (uint *)(param_1[5] - 1);
    }
    else {
      puVar4 = param_1;
    }
    if ((int)(*puVar4 << 0x1b) < 0) {
      if ((int)(param_2 << 0x1f) < 0) {
        return 0xfffffff0;
      }
      uVar3 = param_1[5];
      iVar5 = uVar3 << 0x1f;
      if (iVar5 < 0) {
        puVar4 = (uint *)(uVar3 - 1);
      }
      else {
        puVar4 = param_1;
      }
      disableIRQinterrupts();
      uVar2 = *puVar4;
      *puVar4 = uVar2 | 1;
      if ((int)(uVar2 << 0x1f) < 0) {
        return 0xfffffff0;
      }
      iVar5 = page_mapping(param_1,(uint)(byte)((iVar5 < 0) << 4 | (iVar5 == 0) << 3 |
                                                ((uVar3 & 2) != 0) << 2 | in_OV << 1 | in_Q) << 0x1b
                          );
      if ((iVar5 != 0) && (*(int *)(*(int *)(iVar5 + 0x2c) + 0x30) == 0)) {
        unlock_page(param_1);
        return 0xfffffff0;
      }
      unlock_page(param_1);
    }
  }
  if ((-1 < (int)(param_2 << 0x1e)) || (iVar5 = page_mapped(param_1), iVar5 == 0)) {
    puVar4 = param_1 + 4;
    HintPreloadData(puVar4);
    do {
      ExclusiveAccess(puVar4);
      uVar3 = *puVar4;
      if (uVar3 == 0) goto LAB_c046dc6a;
      bVar1 = (bool)hasExclusiveAccess(puVar4);
    } while (!bVar1);
    *puVar4 = uVar3 + 1;
LAB_c046dc6a:
    if (uVar3 != 0) {
      if ((int)(param_1[5] << 0x1f) < 0) {
        param_1 = (uint *)(param_1[5] - 1);
      }
      disableIRQinterrupts();
      *param_1 = *param_1 & 0xffffffdf;
      return 0;
    }
  }
  return 0xfffffff0;
}
