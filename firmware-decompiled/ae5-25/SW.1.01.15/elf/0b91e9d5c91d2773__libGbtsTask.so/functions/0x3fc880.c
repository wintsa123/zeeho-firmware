// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fc880
// 地址：0x3fc880
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fc880(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
                 undefined2 param_6,undefined2 param_7)

{
  int iVar1;
  undefined4 local_38;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined1 local_30;
  undefined1 local_2f;
  undefined2 local_2e;
  undefined2 local_2c;
  undefined2 local_2a;
  undefined1 *local_28;
  int iStack_24;
  int iStack_20;
  undefined4 local_1c;
  undefined4 local_18;

  iStack_24 = param_1;
  iStack_20 = param_2;
  local_1c = param_3;
  local_18 = param_4;
  iVar1 = (*_DAT_00750001)();
  if ((iVar1 != 0) && (DAT_00750001 != '\0')) {
    iVar1 = param_2 * 0x10;
    if (param_1 == 0x10) {
      *(byte *)(iVar1 + 0x3d780004) = *(byte *)(iVar1 + 0x3d780004) & 0x3f | 0x40;
    }
    else {
      if (param_1 == 0x11) {
        return;
      }
      if (param_1 == 0x12) {
        *(byte *)(iVar1 + 0x3d780004) = *(byte *)(iVar1 + 0x3d780004) & 0x3f | 0xc0;
      }
    }
    if ((DAT_b9a0001d != '\0') && (DAT_3f840003 == '\0')) {
      if (param_1 == 0x12) {
        if ((int)((uint)*(byte *)(iVar1 + 0x3d780004) << 0x1e) < 0) {
          return;
        }
        *(byte *)(iVar1 + 0x3d780004) = *(byte *)(iVar1 + 0x3d780004) | 2;
      }
      local_28 = (undefined1 *)&local_38;
      local_38 = (*_DAT_111c0001)();
      local_34 = 0xc;
      local_33 = 0x17;
      local_32 = (undefined1)param_1;
      local_31 = (undefined1)param_2;
      local_30 = (*_DAT_111c0001)(local_1c);
      local_2f = (undefined1)local_18;
      local_2e = param_5;
      local_2c = param_6;
      local_2a = param_7;
      (*_DAT_3ce80001)(0x80,local_28,0x10);
    }
  }
  return;
}
