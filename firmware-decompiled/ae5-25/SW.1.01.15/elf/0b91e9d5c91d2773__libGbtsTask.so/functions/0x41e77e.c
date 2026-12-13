// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0041e77e
// 地址：0x41e77e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0041e77e(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *local_20;
  int local_1c;

  iVar1 = _DAT_05200000;
  local_1c = _DAT_05200000;
  if ((int)((uint)DAT_0fb40017 * 0x40000000) < 0) {
    _DAT_317c0000 = 0;
    (*_DAT_32d00000)(param_1);
    uVar2 = 0;
  }
  else {
    DAT_05000015 = *(byte *)(param_1 + 5);
    DAT_78e00005 = *(undefined1 *)(DAT_05000015 + 0x711e0000);
    local_20 = &DAT_13040000;
    (*_DAT_056c0001)(0x30);
    if (DAT_056c0001 == '\x01') {
      (*_DAT_19800005)(2,&local_20);
    }
    _DAT_84f00018 = &DAT_04e20005 + _DAT_04e20005;
    FUN_00426cd6(param_1 + 8,0x84f00010,0x85080005);
    _DAT_0f3c0000 = 0;
    DAT_05000014 = *(undefined1 *)(param_1 + 4);
    DAT_05000015 = *(byte *)(param_1 + 5);
    DAT_78e00005 = *(undefined1 *)(DAT_05000015 + 0x711e0000);
    DAT_05000008 = 0;
    _DAT_0f3c000c = &DAT_31b40005;
    _DAT_0f3c0030 = &DAT_317c0000;
    DAT_05000017 = 3;
    _DAT_01100001 = 0;
    DAT_05000009 = 7;
    _DAT_317c0000 = 0;
    (*_DAT_07c80001)(param_1);
    uVar2 = 1;
  }
  if (local_1c != iVar1) {
    thunk_EXT_FUN_b4031000();
  }
  return uVar2;
}
