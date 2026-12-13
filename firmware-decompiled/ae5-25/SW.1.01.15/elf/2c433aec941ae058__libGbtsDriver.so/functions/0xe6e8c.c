// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_000e6e8c
// 地址：0xe6e8c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

uint FUN_000e6e8c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  longlong lVar4;
  ushort local_5c [2];
  ushort local_58 [2];
  undefined1 *local_54;
  undefined4 local_50;
  undefined2 local_4c;
  undefined4 local_48;
  ushort local_44;
  undefined1 *local_40 [2];
  undefined1 auStack_38 [12];
  undefined4 local_2c;
  undefined2 local_28;
  undefined *local_24;
  int local_20;
  int local_1c;
  undefined4 *puStack_18;

  local_24 = &DAT_00111206;
  uVar3 = 0;
  puVar2 = &local_2c;
  local_20 = param_1;
  local_1c = param_2;
  puStack_18 = param_3;
  (*(code *)0x4c776f4c)(&local_54,local_5c,local_40,local_58);
  if (5 < (uint)local_5c[0] + (uint)local_58[0]) {
    if (local_20 != 0) {
      iVar1 = 6;
      do {
        if (local_5c[0] == 0) {
          *(undefined1 *)puVar2 = *local_40[0];
          local_40[0] = local_40[0] + 1;
          local_58[0] = local_58[0] - 1;
        }
        else {
          *(undefined1 *)puVar2 = *local_54;
          local_54 = local_54 + 1;
          local_5c[0] = local_5c[0] - 1;
        }
        puVar2 = (undefined4 *)((int)puVar2 + 1);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      local_50 = local_2c;
      local_4c = local_28;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_2c;
      }
      (*(code *)0x8c)(&local_50,*(int *)(local_1c + 0x164) + 0x14,auStack_38);
      (*(code *)0x8c)(auStack_38,&DAT_00057a1c,&local_48);
      lVar4 = thunk_EXT_FUN_100ba9ee(local_48,5000);
      uVar3 = (uint)(lVar4 + (ulonglong)local_44) >> 4 |
              (int)(lVar4 + (ulonglong)local_44 >> 0x20) * 0x10000000;
    }
    (*(code *)0x6c657665)(6);
  }
  if (local_24 != &DAT_00111206) {
    thunk_EXT_FUN_10000fc2();
  }
  return uVar3;
}
