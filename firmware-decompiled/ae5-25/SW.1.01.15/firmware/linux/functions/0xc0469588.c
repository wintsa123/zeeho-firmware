// 功能：写入 one_page。
// 名称：write_one_page
// 地址：0xc0469588
// 组件：Linux
// 反编译器：Ghidra 12.2

uint write_one_page(uint *param_1,int param_2)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  uStack_38 = 1;
  uStack_20 = 1;
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  uStack_30 = 0;
  uStack_34 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  uVar6 = param_1[1];
  if (-1 < (int)(*puVar4 << 0x1f)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc046967e);
    (*pcVar1)();
  }
  if ((param_2 == 0) || (-1 < (int)(*param_1 << 0x12))) {
    iVar3 = clear_page_dirty_for_io(param_1);
  }
  else {
    wait_on_page_bit(param_1,0xd);
    iVar3 = clear_page_dirty_for_io(param_1);
  }
  if (iVar3 == 0) {
    unlock_page(param_1);
    return 0;
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    puVar4 = (uint *)(param_1[5] - 1);
  }
  else {
    puVar4 = param_1;
  }
  puVar4 = puVar4 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = *puVar4 + 1;
  uVar6 = (*(code *)**(undefined4 **)(uVar6 + 0x2c))(param_1,&uStack_38);
  if (uVar6 == 0 && param_2 != 0) {
    if ((int)(*param_1 << 0x12) < 0) {
      wait_on_page_bit(param_1,0xd);
    }
    uVar6 = (*param_1 & 3) >> 1;
    if ((*param_1 & 2) != 0) {
      uVar6 = 0xfffffffb;
    }
  }
  if ((int)(param_1[5] << 0x1f) < 0) {
    param_1 = (uint *)(param_1[5] - 1);
  }
  puVar4 = param_1 + 4;
  HintPreloadData(puVar4);
  do {
    ExclusiveAccess(puVar4);
    uVar5 = *puVar4;
    bVar2 = (bool)hasExclusiveAccess(puVar4);
  } while (!bVar2);
  *puVar4 = uVar5 - 1;
  if (uVar5 - 1 == 0) {
    __put_page(param_1);
    return uVar6;
  }
  return uVar6;
}
