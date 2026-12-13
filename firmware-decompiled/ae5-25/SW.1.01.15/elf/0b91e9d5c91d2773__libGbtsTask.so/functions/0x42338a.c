// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_0042338a
// 地址：0x42338a
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0042338a(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_30;

  uVar5 = (uint)*(byte *)(*param_1 + 1);
  local_30 = 1;
  if (((int)((uint)*(byte *)(*param_1 + 0x15) << 0x1e) < 0) ||
     (-1 < (int)((uint)DAT_17740001 << 0x19))) {
    return 0;
  }
  if (param_4 + 10U < 0x33) {
    if (param_4 + 10U < 0x25) {
      iVar4 = (*_DAT_aab00001)(0xaa980001,0);
    }
    else {
      iVar4 = (*_DAT_aab00001)(0x510c0001,0);
    }
  }
  else {
    iVar4 = (*_DAT_aab00001)(0xaa980001,0);
  }
  if (iVar4 == 0) {
    iVar4 = (*_DAT_aab00001)(0xaa980001,0);
    param_4 = 0;
    *(byte *)(*param_1 + 0x15) = *(byte *)(*param_1 + 0x15) | 2;
    bVar2 = *(byte *)(*param_1 + 1) & 0x9f;
    *(byte *)(*param_1 + 1) = bVar2;
    *(byte *)(*param_1 + 1) = bVar2 | 0x40;
    uVar5 = 0x40;
    local_30 = 0;
    if (iVar4 == 0) {
      return 0;
    }
  }
  uVar1 = *(undefined1 *)(param_2 + 0x1f2);
  (*_DAT_01760001)(iVar4,0x3e,param_4 + 8U & 0xff);
  *(undefined1 *)(iVar4 + 2) = 0xf;
  *(undefined1 *)(iVar4 + 3) = uVar1;
  *(undefined1 *)(iVar4 + 4) = 0;
  *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(*param_1 + 4);
  cVar3 = thunk_EXT_FUN_b403100a((int)sRam8dcc0000,10);
  *(char *)(iVar4 + 6) = cVar3 + *(char *)((int)param_1 + 6);
  *(undefined1 *)(iVar4 + 7) = 0xff;
  *(char *)(iVar4 + 8) = (char)((uVar5 & 0x7f) >> 5);
  *(char *)(iVar4 + 9) = (char)param_4;
  thunk_EXT_FUN_b403100a(iVar4 + 10,param_3,param_4);
  (*_DAT_177c0005)(iVar4,&DAT_177c0005);
  (*_DAT_8ef40001)(DAT_02f90001,0x10000000);
  return local_30;
}
