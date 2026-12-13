// 功能：功能未能确认；函数体调用了 FUN_00096fec、FUN_0008b908。
// 名称：FUN_0002fa14
// 地址：0x2fa14
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 * FUN_0002fa14(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 local_c;

  local_c = param_1;
  uVar1 = FUN_00096fec(&DAT_000d9228,0x400,&local_c,&DAT_000a8f21,param_1);
  FUN_0008b908(uVar1,".000000000");
  return &DAT_000d9228;
}
