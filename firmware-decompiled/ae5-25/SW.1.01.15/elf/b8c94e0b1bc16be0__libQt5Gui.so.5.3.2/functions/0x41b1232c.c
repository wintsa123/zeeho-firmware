// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b121cc、FUN_41adc2cc、FUN_41b1000e、FUN_41b122c4，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b1232c
// 地址：0x41b1232c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1232c(uint *param_1,uint *param_2,uint *param_3,undefined1 param_4)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_44 [8];
  uint local_3c;
  uint local_38;
  undefined4 *local_34;
  uint local_30;
  uint local_2c [2];

  uVar4 = *param_1;
  local_44[0] = param_4;
  if (4 < (int)(*param_2 - uVar4)) {
    iVar1 = (int)(*param_2 - uVar4) >> 2;
    iVar3 = (iVar1 + -2) / 2;
    while( true ) {
      puVar2 = *(uint **)(uVar4 + iVar3 * 4);
      local_38 = *puVar2;
      local_2c[0] = puVar2[1];
      puVar2[1] = (uint)&QArrayData::shared_null;
      local_34 = &QArrayData::shared_null;
      local_3c = uVar4;
      local_30 = local_38;
      FUN_41b121cc(&local_3c,iVar3,iVar1,&local_30,0);
      FUN_41adc2cc(local_2c);
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      FUN_41adc2cc(&local_34);
    }
    FUN_41adc2cc(&local_34);
  }
  for (uVar4 = *param_2; uVar4 < *param_3; uVar4 = uVar4 + 4) {
    uVar5 = *param_1;
    local_38 = uVar4;
    local_30 = uVar5;
    iVar1 = FUN_41b1000e(&local_38,&local_30);
    if (iVar1 != 0) {
      local_38 = *param_2;
      local_3c = uVar5;
      local_30 = uVar4;
      FUN_41b122c4(&local_3c,&local_38,&local_30,local_44);
    }
  }
  return;
}
