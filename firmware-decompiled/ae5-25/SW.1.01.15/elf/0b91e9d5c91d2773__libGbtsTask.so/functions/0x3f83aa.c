// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f83aa
// 地址：0x3f83aa
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_003f83aa(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  longlong lVar5;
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
  int local_24;
  int local_20;
  int local_1c;
  undefined4 *puStack_18;

  iVar1 = _DAT_428c0002;
  local_24 = _DAT_428c0002;
  uVar4 = 0;
  puVar3 = &local_2c;
  local_20 = param_1;
  local_1c = param_2;
  puStack_18 = param_3;
  (*_DAT_0e380001)(&local_54,local_5c,local_40,local_58);
  if (5 < (uint)local_5c[0] + (uint)local_58[0]) {
    if (local_20 != 0) {
      iVar2 = 6;
      do {
        if (local_5c[0] == 0) {
          *(undefined1 *)puVar3 = *local_40[0];
          local_40[0] = local_40[0] + 1;
          local_58[0] = local_58[0] - 1;
        }
        else {
          *(undefined1 *)puVar3 = *local_54;
          local_54 = local_54 + 1;
          local_5c[0] = local_5c[0] - 1;
        }
        puVar3 = (undefined4 *)((int)puVar3 + 1);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      local_50 = local_2c;
      local_4c = local_28;
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = local_2c;
      }
      (*_DAT_0e380001)(&local_50,*(int *)(local_1c + 0x164) + 0x14,auStack_38);
      (*_DAT_0e380001)(auStack_38,0x13880005,&local_48);
      lVar5 = thunk_EXT_FUN_b403100a(local_48,0x13880005);
      uVar4 = (uint)(lVar5 + (ulonglong)local_44) >> 4 |
              (int)(lVar5 + (ulonglong)local_44 >> 0x20) * 0x10000000;
    }
    (*_DAT_42900000)(6);
  }
  if (local_24 != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar4;
}
