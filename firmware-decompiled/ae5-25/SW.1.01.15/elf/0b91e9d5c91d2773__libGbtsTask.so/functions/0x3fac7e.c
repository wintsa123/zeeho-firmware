// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_003fac7e
// 地址：0x3fac7e
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_003fac7e(undefined2 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined1 local_20;

  uVar1 = *param_1;
  iVar2 = (*_DAT_42300005)(param_1,&DAT_42300005,3);
  if (iVar2 == 0) {
    return;
  }
  if ((DAT_d7580017 == '\0') && (iVar2 = thunk_EXT_FUN_b4031006(), iVar2 == 0)) {
    if (DAT_7f300019 == '\x02') {
      iVar2 = (*_DAT_fc0a0001)(2,uVar1,0xd);
      if (iVar2 == 0) {
        return;
      }
    }
    else if (*(char *)((int)param_1 + 3) == '\x01') {
      iVar2 = FUN_003fa4ee(param_1);
      if (iVar2 == 1) {
        local_20 = FUN_003fa000(param_1);
      }
      else {
        local_20 = 0x12;
      }
      iVar2 = (*_DAT_fc0a0001)(2,uVar1,local_20);
      if (iVar2 == 0) {
        return;
      }
    }
    else {
      if (*(char *)((int)param_1 + 3) != '\x02') {
        return;
      }
      iVar2 = FUN_003fab68(uVar1,0);
      if (iVar2 == 0) {
        return;
      }
      iVar2 = (*_DAT_fc0a0001)(2,uVar1,0);
      if (iVar2 == 0) {
        return;
      }
    }
  }
  else {
    iVar2 = (*_DAT_fc0a0001)(2,uVar1,0xd);
    if (iVar2 == 0) {
      return;
    }
  }
  *(undefined1 *)(iVar2 + 6) = *(undefined1 *)((int)param_1 + 3);
  (*_DAT_05200001)();
  return;
}
