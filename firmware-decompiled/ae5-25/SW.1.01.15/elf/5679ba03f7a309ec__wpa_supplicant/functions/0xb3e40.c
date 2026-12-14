// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00024f7a、FUN_000208a8、FUN_000b3d48，使用字符串 "Add randomness: count=%u entropy=%u"，并访问全局量 DAT_001727ac，根据条件分支处理。
// 名称：FUN_000b3e40
// 地址：0xb3e40
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_000b3e40(undefined4 param_1,undefined4 param_2)

{
  undefined4 uStack_18;
  undefined4 uStack_14;

  DAT_001727ac = DAT_001727ac + 1;
  if ((DAT_001727b0 < 0x3e9) || ((DAT_001727ac & 0x3ff) == 0)) {
    uStack_18 = param_1;
    uStack_14 = param_2;
    FUN_000204c8(0,"Add randomness: count=%u entropy=%u");
    FUN_00024f7a(&uStack_18);
    FUN_000208a8(0,"random pool",&DAT_0017272c,0x80);
    FUN_000b3d48(&uStack_18,8);
    FUN_000b3d48(param_1,param_2);
    FUN_000208a8(0,"random pool",&DAT_0017272c,0x80);
    DAT_001727b0 = DAT_001727b0 + 1;
    DAT_001727b4 = DAT_001727b4 + 1;
  }
  return;
}
