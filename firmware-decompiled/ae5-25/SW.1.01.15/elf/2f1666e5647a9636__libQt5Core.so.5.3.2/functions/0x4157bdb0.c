// 功能：功能未能确认；可见对 ExclusiveAccess、hasExclusiveAccess 的调用。
// 名称：FUN_4157bdb0
// 地址：0x4157bdb0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_4157bdb0(undefined4 *param_1,uint param_2)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  bool bVar4;

  if ((*(int *)*param_1 != 0) != param_2) {
    if (param_2 == 0) {
      FUN_414f58b6();
    }
    puVar3 = (uint *)*param_1;
    if (puVar3 != (uint *)QListData::shared_null) {
      if (param_2 == 0) {
        do {
          ExclusiveAccess(puVar3);
          uVar2 = *puVar3 ^ 1;
          bVar4 = uVar2 == 0;
          if (bVar4) {
            bVar1 = (bool)hasExclusiveAccess(puVar3);
            uVar2 = 1;
            if (bVar1) {
              uVar2 = 0;
              *puVar3 = 0;
            }
          }
        } while (bVar4 && uVar2 == 1);
      }
      else {
        do {
          ExclusiveAccess(puVar3);
          uVar2 = *puVar3;
          bVar4 = uVar2 == 0;
          if (bVar4) {
            bVar1 = (bool)hasExclusiveAccess(puVar3);
            uVar2 = 1;
            if (bVar1) {
              uVar2 = 0;
              *puVar3 = 1;
            }
          }
        } while (bVar4 && uVar2 == 1);
      }
    }
  }
  return;
}
