// 功能：功能未能确认；检查待处理状态和回调表，按分支调用表中的方法并更新诊断状态。调用方含 0x80159b4，间接目标 local_14[0] + 0x14 待核。
// 名称：FUN_08016478
// 地址：0x8016478
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_08016478(void)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  char *local_14 [2];

  puVar2 = _DAT_200008ec;
  cVar1 = DAT_200008e4;
  if (DAT_200008e4 != '\0') {
    local_14[0] = (char *)0x0;
    iVar3 = FUN_080162e0(_DAT_200008f6,local_14);
    if (iVar3 != 0) {
      if (cVar1 == '\x01') {
        if (*(code **)(local_14[0] + 0x14) != (code *)0x0) {
          (**(code **)(local_14[0] + 0x14))(2,*puVar2);
        }
      }
      else if (cVar1 == '\x02') {
        if ((*(code **)(local_14[0] + 0x18) != (code *)0x0) && (*local_14[0] == '\x02')) {
          (**(code **)(local_14[0] + 0x18))(2,*puVar2);
        }
      }
    }
  }
  DAT_200008c4 = 0;
  DAT_200008d8 = 0;
  DAT_200008e4 = 0;
  DAT_20000928 = 0;
  return;
}
