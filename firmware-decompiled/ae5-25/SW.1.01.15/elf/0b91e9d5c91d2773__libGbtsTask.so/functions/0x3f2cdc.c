// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003f2cdc
// 地址：0x3f2cdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_003f2cdc(undefined4 *param_1)

{
  undefined4 uVar1;
  ushort uVar2;

  if (_DAT_29600015 == param_1) {
    if ((DAT_29600001 != '\x01') && (DAT_29600001 != '\x02')) {
      uVar1 = thunk_EXT_FUN_b4031008();
      return uVar1;
    }
    _DAT_29600019 = 0;
    DAT_29600002 = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0x43;
    if (DAT_29600005 == '\x01') {
      uVar2 = 1;
    }
    else {
      uVar2 = _DAT_13b40005 + 1U | 0x8000;
    }
    *(ushort *)((int)param_1 + 10) = uVar2;
    *(undefined2 *)(param_1 + 2) = 4;
    *param_1 = _DAT_41d00034;
    (*_DAT_41d00000)(param_1,0x2a9c0000);
  }
  else {
    (*_DAT_417c0000)();
  }
  return 0;
}
