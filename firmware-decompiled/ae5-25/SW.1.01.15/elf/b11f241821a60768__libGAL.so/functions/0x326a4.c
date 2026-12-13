// 功能：功能未能确认；可见对 gcsRECT_Width、gcsRECT_Height 的调用。
// 名称：FUN_000326a4
// 地址：0x326a4
// 组件：libGAL.so
// 反编译器：Ghidra 12.2

undefined4
FUN_000326a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,
            undefined4 *param_5)

{
  undefined4 uVar1;
  undefined4 local_28;
  undefined4 local_24 [2];

  DAT_00055550 = DAT_00055550 + 1;
  if (param_4 != (undefined4 *)0x0) {
    local_28 = 0;
    local_24[0] = 0;
    gcsRECT_Width(param_2,&local_28);
    gcsRECT_Width(param_3,local_24);
    uVar1 = FUN_00031640(param_1,local_28,local_24[0]);
    *param_4 = uVar1;
  }
  if (param_5 != (undefined4 *)0x0) {
    local_28 = 0;
    local_24[0] = 0;
    gcsRECT_Height(param_2,&local_28);
    gcsRECT_Height(param_3,local_24);
    uVar1 = FUN_00031640(param_1,local_28,local_24[0]);
    *param_5 = uVar1;
  }
  DAT_00055550 = DAT_00055550 + 1;
  return 0;
}
