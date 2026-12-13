// 功能：功能未能确认；函数体调用了 FUN_415cc254、FUN_415cc1de。
// 名称：FUN_415cc13a
// 地址：0x415cc13a
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_415cc13a(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_28;
  int local_24;
  undefined4 *local_20;
  undefined4 *local_1c;

  FUN_415cc254(&local_28,param_1);
  local_20 = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 8) * 4);
  local_1c = (undefined4 *)(local_28 + 0x10 + *(int *)(local_28 + 0xc) * 4);
  do {
    local_24 = 1;
    if (local_20 == local_1c) {
      FUN_415cc1de(&local_28);
      return 0;
    }
    uVar2 = *local_20;
    local_24 = 1;
    do {
      iVar1 = FUN_415cd782(uVar2,param_2);
      if (iVar1 != 0) {
        FUN_415cc1de(&local_28);
        return iVar1;
      }
      local_24 = local_24 + -1;
    } while (local_24 != 0);
    local_20 = local_20 + 1;
  } while( true );
}
