// 功能：功能未能确认；写入全局状态 0x200066ac、0x200066a0；检查 (param_3 & 3) == 1。
// 名称：FUN_0802aa94
// 地址：0x802aa94
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0802aa94(undefined4 param_1,byte param_2,uint param_3)

{
  byte bVar1;
  undefined1 uVar2;

  _DAT_200066ac = 0;
  DAT_200066a0 = 0xfe;
  DAT_200066a1 = 0x5a;
  DAT_200066a2 = 0xaa;
  DAT_200066a3 = 0xa5;
  bVar1 = param_2 & 0x70 | 0x80;
  _DAT_200066a4 = (uint)bVar1;
  if ((param_3 & 3) == 1) {
    _DAT_200066a4 = CONCAT11(4,bVar1);
  }
  else {
    if ((param_3 & 3) != 2) {
      DAT_200066a0 = 0xfe;
      DAT_200066a1 = 0x5a;
      DAT_200066a2 = 0xaa;
      DAT_200066a3 = 0xa5;
      _DAT_200066a8 = 0;
      _DAT_200066ac = 0;
      return;
    }
    _DAT_200066a4 = CONCAT11(8,bVar1);
  }
  _DAT_200066a4 =
       CONCAT13((char)((uint)param_1 >> 0x10),CONCAT12((char)((uint)param_1 >> 0x18),_DAT_200066a4))
       & 0xffdfffff;
  _DAT_200066a8 = (uint)CONCAT11((char)param_1,(char)((uint)param_1 >> 8));
  uVar2 = FUN_0802a9f0(&DAT_200066a4,8);
  _DAT_200066ac = CONCAT13(0x5a,CONCAT12(0x55,CONCAT11(0xa5,uVar2)));
  DAT_20006698 = 1;
  FUN_0802aa68();
  return;
}
