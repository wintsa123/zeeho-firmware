// 功能：功能未能确认；检查条件 param_1 == 0。
// 名称：FUN_ram_02d5661e
// 地址：0x2d5661e
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d5661e(int param_1,undefined4 param_2,uint param_3)

{
  ushort local_12;

  if (param_1 == 0) {
    local_12 = 0;
    if ((param_3 >> 7 & 1) == 0) {
      FUN_ram_02d5523e();
    }
    else {
      FUN_ram_02d553b6(param_3 & 0x1f,&local_12);
    }
    param_3 = (uint)local_12;
  }
  FUN_ram_02d551a4(param_2,param_3);
  return 0;
}
