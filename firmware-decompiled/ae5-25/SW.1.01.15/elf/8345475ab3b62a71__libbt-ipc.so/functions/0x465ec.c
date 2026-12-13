// 功能：功能未能确认；可见对 app_is_profile_enabled、a2dp_sink_get_state 的调用。
// 名称：a2dp_sink_init
// 地址：0x465ec
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0004709e) */
/* WARNING: Removing unreachable block (ram,0x000470b6) */
/* WARNING: Removing unreachable block (ram,0x000470e0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 a2dp_sink_init(void)

{
  int iVar1;
  undefined1 uVar2;
  bool bVar3;

  iVar1 = app_is_profile_enabled(0x20);
  if (iVar1 == 0) {
    return 0;
  }
  memset(&DAT_00126500,0,0x5c);
  DAT_00126564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_0012656c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_00126560 = 0;
  DAT_00126580._0_4_ = 0;
  DAT_0012656c._4_4_ = 0;
  _DAT_00126578 = 0;
  DAT_00126580._4_4_ = 0;
  DAT_00126568_3 =
       (undefined1)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x18);
  _DAT_00126568 = CONCAT12(*(byte *)(theAPP._0_4_ + 0xc4) & 1,0x75);
  DAT_00126575 = (char)((uint)DAT_00126564 >> 8);
  bVar3 = DAT_00126575 != '\0';
  _DAT_00126574 = DAT_00126564;
  DAT_0012657c = DAT_00126564;
  DAT_00126588 = DAT_00126564;
  uVar2 = 0;
  if (bVar3) {
    _DAT_00126576 = (undefined2)((uint)DAT_00126564 >> 0x10);
    _DAT_00126574 = (ushort)(byte)DAT_00126564;
    iVar1 = a2dp_sink_get_state();
    if (iVar1 == 5) {
      MessageSendLater(0x32,0,500);
    }
    uVar2 = DAT_00126575;
  }
  AT_INDICATE(0x1f,&DAT_0009347c,uVar2);
  return 0x50;
}
