// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41515cc4、FUN_414d7bbc、FUN_41514750、FUN_41515dc4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41515e28
// 地址：0x41515e28
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41515e28(uint *param_1,uint *param_2,uint *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_3c [8];
  undefined1 *local_34;
  uint local_30;
  uint local_2c [2];

  uVar3 = *param_1;
  local_3c[0] = param_4;
  if (4 < (int)(*param_2 - uVar3)) {
    iVar2 = (int)(*param_2 - uVar3) >> 2;
    iVar1 = (iVar2 + -2) / 2;
    while( true ) {
      local_30 = *(uint *)(uVar3 + iVar1 * 4);
      *(undefined1 **)(uVar3 + iVar1 * 4) = QArrayData::shared_null;
      local_34 = QArrayData::shared_null;
      local_2c[0] = uVar3;
      FUN_41515cc4(local_2c,iVar1,iVar2,&local_30,0);
      FUN_414d7bbc(&local_30);
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      FUN_414d7bbc(&local_34);
    }
    FUN_414d7bbc(&local_34);
  }
  for (uVar3 = *param_2; uVar3 < *param_3; uVar3 = uVar3 + 4) {
    local_2c[0] = *param_1;
    local_30 = uVar3;
    iVar1 = FUN_41514750(&local_30,local_2c);
    if (iVar1 != 0) {
      local_34 = (undefined1 *)*param_1;
      local_30 = *param_2;
      local_2c[0] = uVar3;
      FUN_41515dc4(&local_34,&local_30,local_2c,local_3c);
    }
  }
  return;
}
