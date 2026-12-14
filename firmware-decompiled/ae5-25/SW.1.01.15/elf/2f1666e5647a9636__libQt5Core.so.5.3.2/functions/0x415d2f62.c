// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415d7ca8、FUN_414e775e、FUN_415d7c6c、FUN_414dabe4、FUN_414f8bc8，使用字符串 "xml"，读写参数对象字段，返回处理结果。
// 名称：FUN_415d2f62
// 地址：0x415d2f62
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_415d2f62(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 auStack_3c [4];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;

  *param_1 = 0;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0;
  param_1[3] = QArrayData::shared_null;
  FUN_415d7ca8(param_1 + 7,0x10);
  FUN_414e775e(param_1 + 3,0x20);
  param_1[4] = 0;
  puVar1 = (undefined4 *)FUN_415d7c6c(param_1);
  FUN_414dabe4(&local_2c,"xml");
  FUN_414f8bc8(auStack_3c,local_2c,local_28);
  FUN_415d79fa(&local_38,param_1,auStack_3c);
  *puVar1 = local_38;
  puVar1[1] = local_34;
  puVar1[2] = local_30;
  FUN_414d7bdc(auStack_3c);
  FUN_414dabe4(&local_38,"http://www.w3.org/XML/1998/namespace");
  FUN_414f8bc8(auStack_3c,local_38,local_34);
  FUN_415d79fa(&local_2c,param_1,auStack_3c);
  puVar1[3] = local_2c;
  puVar1[4] = local_28;
  puVar1[5] = local_24;
  FUN_414d7bdc(auStack_3c);
  param_1[5] = param_1[4];
  return param_1;
}
