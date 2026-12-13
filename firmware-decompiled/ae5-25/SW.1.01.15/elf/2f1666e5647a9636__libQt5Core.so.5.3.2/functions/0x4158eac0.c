// 功能：功能未能确认；函数体调用了 FUN_4158e9a8、FUN_414d7bdc。
// 名称：FUN_4158eac0
// 地址：0x4158eac0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4158eac0(int *param_1,int *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int local_3c;
  undefined1 *local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;

  if (4 < *param_2 - *param_1) {
    iVar3 = *param_2 - *param_1 >> 2;
    iVar2 = (iVar3 + -2) / 2;
    while( true ) {
      local_3c = *param_1;
      puVar1 = *(undefined4 **)(local_3c + iVar2 * 4);
      local_30 = *puVar1;
      *puVar1 = QArrayData::shared_null;
      local_34 = puVar1[1];
      local_38 = QArrayData::shared_null;
      local_2c = local_34;
      FUN_4158e9a8(&local_3c,iVar2,iVar3,&local_30,*param_3);
      FUN_414d7bdc(&local_30);
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      FUN_414d7bdc(&local_38);
    }
    FUN_414d7bdc(&local_38);
  }
  return;
}
