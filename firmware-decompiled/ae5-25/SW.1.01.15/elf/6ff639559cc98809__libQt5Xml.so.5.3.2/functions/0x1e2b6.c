// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538、FUN_00021b1a、FUN_00021dd8，使用字符串 "#character-data"，并访问全局量 PTR_FUN_00021fd4_1_0003c7a4，读写参数对象字段。
// 名称：FUN_0001e2b6
// 地址：0x1e2b6
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_0001e2b6(undefined4 *param_1,undefined4 param_2,undefined4 param_3,QString *param_4)

{
  undefined4 *local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;

  local_18 = param_1;
  uStack_14 = param_2;
  uStack_10 = param_3;
  FUN_0001c538();
  *param_1 = &PTR_FUN_00021fd4_1_0003c7a4;
  QString::operator=((QString *)(param_1 + 8),param_4);
  FUN_00021b1a(&local_18,"#character-data");
  FUN_00021dd8(param_1 + 7,local_18,uStack_14);
  return param_1;
}
