// 功能：功能未能确认；可见对 hex2num_i 的调用。
// 名称：hex2byte_i
// 地址：0x68228
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

uint hex2byte_i(undefined1 *param_1)

{
  int iVar1;
  uint uVar2;

  iVar1 = hex2num_i(*param_1);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = hex2num_i(param_1[1]);
    if ((int)uVar2 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = uVar2 | iVar1 << 4;
    }
  }
  return uVar2;
}
