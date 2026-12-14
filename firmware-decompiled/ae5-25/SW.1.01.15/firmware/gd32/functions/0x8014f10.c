// 功能：检查请求首字节，值 1 时转交 0x8039870，非法值报告 0x31。
// 名称：FUN_08014f10
// 地址：0x8014f10
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014f10(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (*param_1 < 2) {
    if (*param_1 == 1) {
      iVar2 = FUN_08039870();
      uVar1 = 0;
      if (iVar2 != 0) {
        *param_3 = 0x22;
        uVar1 = 1;
      }
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    *param_3 = 0x31;
    uVar1 = 1;
  }
  return uVar1;
}
