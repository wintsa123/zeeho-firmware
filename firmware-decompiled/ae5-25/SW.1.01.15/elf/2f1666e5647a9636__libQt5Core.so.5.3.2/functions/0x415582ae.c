// 功能：实现 toString：处理相关业务逻辑；调用 QIPAddressUtils::toString、FUN_415580b8、FUN_41558538、FUN_414d7bdc，返回处理结果。
// 名称：toString
// 地址：0x415582ae
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QIPAddressUtils::toString(QString&, unsigned int) */

void QIPAddressUtils::toString(QString *param_1,uint param_2)

{
  undefined1 local_6c [4];
  undefined1 local_68 [4];
  undefined1 local_64 [4];
  undefined1 auStack_60 [4];
  undefined1 auStack_5c [4];
  undefined1 auStack_58 [4];
  undefined1 auStack_54 [4];
  undefined1 *local_50;
  undefined1 *local_4c;
  undefined1 **local_48;
  undefined1 *puStack_44;
  undefined1 ***local_40;
  undefined1 *local_3c;
  undefined4 ***local_38;
  undefined1 *puStack_34;
  undefined4 ***local_30;
  undefined1 *local_2c;
  undefined4 ***local_28;
  undefined1 *puStack_24;

  FUN_415580b8(auStack_60,param_2 >> 0x18);
  local_6c[0] = 0x2e;
  local_4c = local_6c;
  local_50 = auStack_60;
  FUN_415580b8(auStack_5c,(param_2 & 0xffffff) >> 0x10);
  local_48 = &local_50;
  local_68[0] = 0x2e;
  local_40 = &local_48;
  local_3c = local_68;
  puStack_44 = auStack_5c;
  FUN_415580b8(auStack_58,(param_2 & 0xffff) >> 8);
  local_38 = &local_40;
  local_64[0] = 0x2e;
  local_30 = &local_38;
  local_2c = local_64;
  puStack_34 = auStack_58;
  FUN_415580b8(auStack_54,param_2 & 0xff);
  local_28 = &local_30;
  puStack_24 = auStack_54;
  FUN_41558538(param_1,&local_28);
  FUN_414d7bdc(auStack_54);
  FUN_414d7bdc(auStack_58);
  FUN_414d7bdc(auStack_5c);
  FUN_414d7bdc(auStack_60);
  return;
}
