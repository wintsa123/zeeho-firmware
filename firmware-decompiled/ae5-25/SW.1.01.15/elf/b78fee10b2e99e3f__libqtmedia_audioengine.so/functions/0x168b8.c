// 功能：功能未能确认；可见计算字符串长度、将字符数据转换为 Qt 字符串数据的操作。
// 名称：FUN_000168b8
// 地址：0x168b8
// 组件：libqtmedia_audioengine.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_000168b8(undefined4 *param_1,char *param_2)

{
  size_t sVar1;
  undefined4 uVar2;

  if (param_2 == (char *)0x0) {
    sVar1 = 0xffffffff;
  }
  else {
    sVar1 = strlen(param_2);
  }
  uVar2 = QString::fromAscii_helper(param_2,sVar1);
  *param_1 = uVar2;
  return param_1;
}
