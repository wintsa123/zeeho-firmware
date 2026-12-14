// 功能：处理里程相关的单字节请求，值 1 时调用 0x8039600，超出 0 至 1 时写入错误 0x31。
// 名称：FUN_08014dfc
// 地址：0x8014dfc
// 组件：GD32_APP
// 反编译器：Ghidra 12.2

undefined4 FUN_08014dfc(byte *param_1,undefined4 param_2,undefined1 *param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 uVar2;

  if (*param_1 < 2) {
    if (*param_1 == 1) {
      cVar1 = FUN_08039600(2,30000,param_3,param_4,param_4);
      uVar2 = 0;
      if (cVar1 != '\0') {
        *param_3 = 0x72;
        uVar2 = 1;
      }
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    *param_3 = 0x31;
    uVar2 = 1;
  }
  return uVar2;
}
