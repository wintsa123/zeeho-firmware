// 功能：功能未能确认；写入全局状态 0x20000bb8、0x20000bb4；检查 *(char *)(param_2 + 0x10) == '\x03'。
// 名称：FUN_080179e8
// 地址：0x80179e8
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

char FUN_080179e8(int param_1,int param_2,undefined4 param_3,uint param_4,short *param_5)

{
  short sVar1;
  char cVar2;

  *param_5 = 0;
  if (*(char *)(param_2 + 0x10) == '\x03') {
    _DAT_20000bb8 = 0;
    _DAT_20000bb4 = 0;
    cVar2 = FUN_080142f4(*(undefined2 *)(param_1 + 4),&DAT_20000bb4,param_2 + 0x18);
  }
  else {
    cVar2 = FUN_080142d0(*(undefined2 *)(param_1 + 4),*(undefined2 *)(param_2 + 0x14),param_2 + 0x18
                        );
  }
  if (cVar2 == '\0') {
    _DAT_20000bb4 = param_3;
    if (*(ushort *)(param_2 + 0x18) < param_4) {
      cVar2 = '\x02';
    }
    else {
      _DAT_20000bb8 = (short)param_4;
      cVar2 = FUN_080142f4(*(undefined2 *)(param_1 + 4),&DAT_20000bb4,param_2 + 0x18);
      sVar1 = _DAT_20000bb8;
      if (cVar2 == '\0') {
        *param_5 = _DAT_20000bb8;
        *(short *)(param_2 + 0x16) = sVar1 + *(short *)(param_2 + 0x16);
      }
    }
  }
  return cVar2;
}
