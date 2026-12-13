// 功能：功能未能确认；只读数据节中的候选入口，可能属于嵌入载荷，指令模式与边界未证实。
// 名称：FUN_00111e6c
// 地址：0x111e6c
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00111e6c(int *param_1,int param_2,undefined4 param_3,int param_4)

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
     (-1 < (int)((uint)DAT_000001fd << 0x19))) {
    return 0;
  }
  if (param_4 + 10U < 0x33) {
    if (param_4 + 10U < 0x25) {
      iVar4 = FUN_00037f10(&DAT_0001aab0,0);
    }
    else {
      iVar4 = FUN_00037f10(0x1aaf8,0);
    }
  }
  else {
    iVar4 = FUN_00037f10(&DAT_0001aa98,0);
  }
  if (iVar4 == 0) {
    iVar4 = FUN_00037f10(&DAT_0001aab0,0);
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
  (*(code *)Elf32_Ehdr_00010000.e_ident_magic_str)(iVar4,0x3e,param_4 + 8U & 0xff);
  *(undefined1 *)(iVar4 + 2) = 0xf;
  *(undefined1 *)(iVar4 + 3) = uVar1;
  *(undefined1 *)(iVar4 + 4) = 0;
  *(undefined1 *)(iVar4 + 5) = *(undefined1 *)(*param_1 + 4);
  cVar3 = thunk_EXT_FUN_100b856a((int)sRam00000176,10);
  *(char *)(iVar4 + 6) = cVar3 + *(char *)((int)param_1 + 6);
  *(undefined1 *)(iVar4 + 7) = 0xff;
  *(char *)(iVar4 + 8) = (char)((uVar5 & 0x7f) >> 5);
  *(char *)(iVar4 + 9) = (char)param_4;
  thunk_EXT_FUN_100b83c8(iVar4 + 10,param_3,param_4);
  FUN_000d0010(iVar4,&DAT_00058dcc);
  (*(code *)0x1b82)(0,0x10000000);
  return local_30;
}
