// 功能：功能未能确认；可见对 __aeabi_uidivmod、regmap_volatile 的调用。
// 名称：regmap_raw_read
// 地址：0xc058d8cc
// 组件：Linux
// 反编译器：Ghidra 12.2

int regmap_raw_read(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  undefined8 uVar5;
  undefined4 auStack_2c [2];

  uVar3 = *(uint *)(param_1 + 0x30);
  uVar5 = __aeabi_uidivmod(param_4,uVar3);
  if ((*(int *)(param_1 + 0x48) != 0) && ((int)((ulonglong)uVar5 >> 0x20) == 0)) {
    bVar4 = uVar3 == param_4;
    if (uVar3 <= param_4) {
      bVar4 = (*(int *)(param_1 + 0xdc) - 1U & param_2) == 0;
    }
    if (bVar4) {
      (**(code **)(param_1 + 0xc))(*(undefined4 *)(param_1 + 0x14));
      uVar2 = 0;
      do {
        iVar1 = param_2 + uVar2;
        uVar2 = uVar2 + 1;
        iVar1 = regmap_volatile(param_1,iVar1);
        if (iVar1 == 0) {
          if ((*(char *)(param_1 + 0xfd) == '\0') && (*(int *)(param_1 + 0xe8) != 0)) {
            uVar2 = 0;
            do {
              iVar1 = uVar2 << (*(uint *)(param_1 + 0xe0) & 0xff);
              if ((int)*(uint *)(param_1 + 0xe0) < 0) {
                iVar1 = *(int *)(param_1 + 0xdc) * uVar2;
              }
              uVar2 = uVar2 + 1;
              iVar1 = _regmap_read(param_1,iVar1 + param_2,auStack_2c);
            } while ((iVar1 == 0) &&
                    ((**(code **)(param_1 + 0x3c))(param_3,auStack_2c[0],0),
                    param_3 = param_3 + uVar3, uVar2 < (uint)uVar5));
            goto LAB_c058d950;
          }
          break;
        }
      } while (uVar2 < (uint)uVar5);
      if (*(int *)(*(int *)(param_1 + 0x48) + 0x18) == 0) {
        iVar1 = -0x20c;
      }
      else if (*(uint *)(param_1 + 0x11c) == 0 || param_4 <= *(uint *)(param_1 + 0x11c)) {
        iVar1 = _regmap_raw_read(param_1,param_2,param_3,param_4);
      }
      else {
        iVar1 = -7;
      }
LAB_c058d950:
      (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x14));
      return iVar1;
    }
  }
  return -0x16;
}
