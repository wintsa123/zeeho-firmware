// 功能：QIPAddressUtils：解析 Ip4。
// 名称：parseIp4
// 地址：0x415580dc
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIPAddressUtils::parseIp4(unsigned int&, QChar const*, QChar const*) */

undefined4 QIPAddressUtils::parseIp4(uint *param_1,QChar *param_2,QChar *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_68 [8];
  undefined4 local_60;

  FUN_415584f8(auStack_68,0);
  iVar1 = FUN_41557f58(auStack_68,param_2,param_3);
  if (iVar1 == 0) {
    uVar2 = FUN_41557fe4(param_1,local_60,1);
  }
  else {
    uVar2 = 0;
  }
  FUN_41558522(auStack_68);
  return uVar2;
}
