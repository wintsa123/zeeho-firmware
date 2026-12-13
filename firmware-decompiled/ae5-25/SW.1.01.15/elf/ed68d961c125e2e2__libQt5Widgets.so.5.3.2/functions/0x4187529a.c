// 功能：功能未能确认；可见对 QListData::append、QListData::dispose 的调用。
// 名称：FUN_4187529a
// 地址：0x4187529a
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4187529a(int param_1,Data *param_2,undefined4 param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  Data *local_14;

  if (param_2 != (Data *)0x0) {
    iVar3 = 0;
    local_14 = param_2;
    FUN_41876bae(&local_14,*(int *)(param_2 + 4) + 0xc,param_3,param_4,param_1);
    while( true ) {
      if (*(int *)(local_14 + 0xc) - *(int *)(local_14 + 8) <= iVar3) break;
      if ((*(int *)(local_14 + (*(int *)(local_14 + 8) + iVar3) * 4 + 0x10) != 0) &&
         ((int)((uint)*(byte *)(*(int *)(*(int *)(local_14 +
                                                 (*(int *)(local_14 + 8) + iVar3) * 4 + 0x10) + 4) +
                               0x10) << 0x1f) < 0)) {
        FUN_4187529a(param_1);
      }
      iVar3 = iVar3 + 1;
    }
    iVar3 = FUN_418739be(param_2,5);
    if (iVar3 != 0) {
      puVar2 = *(uint **)(param_1 + 0x18);
      puVar1 = puVar2 + puVar2[3] + 4;
      do {
        if (puVar2 + puVar2[2] + 4 == puVar1) {
          if (*puVar2 < 2) {
            puVar1 = (uint *)QListData::append();
            *puVar1 = (uint)param_2;
          }
          else {
            puVar1 = (uint *)FUN_418740ca(param_1 + 0x18,0x7fffffff,1);
            *puVar1 = (uint)param_2;
          }
          break;
        }
        puVar1 = puVar1 + -1;
      } while (param_2 != (Data *)*puVar1);
    }
    iVar3 = FUN_4186e0b6(local_14);
    if (iVar3 == 0) {
      QListData::dispose(local_14);
    }
  }
  return;
}
