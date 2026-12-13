// 功能：QDBusUtil：判断是否为 ValidBasicType。
// 名称：isValidBasicType
// 地址：0x31794
// 组件：libQt5DBus.so.5.3.2
// 反编译器：Ghidra 12.2

/* QDBusUtil::isValidBasicType(int) */

undefined4 QDBusUtil::isValidBasicType(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;

  uVar2 = 0;
  if ((param_1 != 0) && (pcVar1 = strchr("sogybnqiuxtdh",param_1), uVar2 = 0, pcVar1 != (char *)0x0)
     ) {
    uVar2 = 1;
  }
  return uVar2;
}
