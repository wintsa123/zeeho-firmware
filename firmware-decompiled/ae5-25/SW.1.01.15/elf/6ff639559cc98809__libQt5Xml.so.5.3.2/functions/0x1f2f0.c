// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_0001c538、operator_new、FUN_00021d7a、FUN_0001e748、FUN_000220ba，使用字符串 "#document"，并访问全局量 PTR_FUN_0001f43e_1_0003ca38，读写参数对象字段。
// 名称：FUN_0001f2f0
// 地址：0x1f2f0
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 * FUN_0001f2f0(undefined4 *param_1,QString *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *local_20;
  QString *pQStack_1c;
  undefined4 uStack_18;

  local_20 = param_1;
  pQStack_1c = param_2;
  uStack_18 = param_3;
  FUN_0001c538(param_1,0);
  *param_1 = &PTR_FUN_0001f43e_1_0003ca38;
  puVar1 = operator_new(4);
  *puVar1 = 0;
  FUN_00021d7a(param_1 + 0xe,puVar1);
  param_1[0xf] = 0;
  param_1[0x10] = 1;
  pvVar2 = operator_new(0x4c);
  FUN_0001e748(pvVar2,param_1,param_1);
  FUN_000220ba(param_1 + 0xf,pvVar2);
  thunk_FUN_00021d8c(param_1[0xf] + 4);
  QString::operator=((QString *)(param_1[0xf] + 0x1c),param_2);
  FUN_00021b1a(&local_20,"#document");
  FUN_00021dd8(param_1 + 7,local_20,pQStack_1c);
  return param_1;
}
