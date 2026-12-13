// 功能：功能未能确认；可见将 0 写入 _DAT_00126560 的操作。
// 名称：a2dp_codec_init
// 地址：0x4710c
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void a2dp_codec_init(undefined2 param_1)

{
  DAT_00126564 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_0012656c._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  _DAT_00126560 = 0;
  DAT_00126580._0_4_ = 0;
  DAT_0012656c._4_4_ = 0;
  _DAT_00126578 = 0;
  DAT_00126580._4_4_ = 0;
  DAT_00126568_3 =
       (undefined1)((uint)*(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8) >> 0x18);
  _DAT_00126568 =
       CONCAT13(DAT_00126568_3,CONCAT12(*(undefined1 *)(theAPP._0_4_ + 0xc4),param_1)) & 0xff01ffff;
  _DAT_00126574 = DAT_00126564;
  DAT_0012657c = DAT_00126564;
  DAT_00126588 = DAT_00126564;
  (*(code *)&LAB_0002fd24)(0);
  return;
}
