// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41b11578、FUN_41b11f04、FUN_41adc2cc、FUN_41b0fff8、FUN_41b11fd2，根据条件分支处理，包含循环遍历。
// 名称：FUN_41b1202c
// 地址：0x41b1202c
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b1202c(uint *param_1,uint *param_2,uint *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_64 [8];
  uint local_5c;
  uint local_58 [5];
  undefined1 auStack_44 [4];
  uint local_40 [5];
  undefined1 auStack_2c [8];

  uVar3 = *param_1;
  local_64[0] = param_4;
  if (4 < (int)(*param_2 - uVar3)) {
    iVar2 = (int)(*param_2 - uVar3) >> 2;
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      FUN_41b11578(local_58,*(undefined4 *)(uVar3 + iVar1 * 4));
      local_5c = uVar3;
      FUN_41b11578(local_40,local_58);
      FUN_41b11f04(&local_5c,iVar1,iVar2,local_40,0);
      FUN_41adc2cc(auStack_2c);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      FUN_41adc2cc(auStack_44);
    }
    FUN_41adc2cc(auStack_44);
  }
  for (uVar3 = *param_2; uVar3 < *param_3; uVar3 = uVar3 + 4) {
    uVar4 = *param_1;
    local_58[0] = uVar3;
    local_40[0] = uVar4;
    iVar1 = FUN_41b0fff8(local_58,local_40);
    if (iVar1 != 0) {
      local_58[0] = *param_2;
      local_5c = uVar4;
      local_40[0] = uVar3;
      FUN_41b11fd2(&local_5c,local_58,local_40,local_64);
    }
  }
  return;
}
