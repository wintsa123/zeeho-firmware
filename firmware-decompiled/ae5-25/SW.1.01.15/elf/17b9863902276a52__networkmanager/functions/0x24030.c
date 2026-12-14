// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、operator_new、std::__cxx11::string::_M_assign、FUN_00017d80，使用字符串 "SoftapController"，并访问全局量 PTR_FUN_00024350_1_0003ee1c，读写参数对象字段。
// 名称：FUN_00024030
// 地址：0x24030
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_00024030(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  undefined1 auStack_30 [28];

  *param_1 = &PTR_FUN_00024350_1_0003ee1c;
  FUN_00017c9c(auStack_30,"SoftapController","SoftapController","SoftapController",0);
  puVar2 = operator_new(0x24);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[1] = puVar2;
  *puVar2 = 0;
  puVar2[1] = uVar1;
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(puVar2 + 2) = puVar2 + 4;
  puVar2[4] = 0;
  puVar2[5] = uVar1;
  puVar2[3] = 0;
  puVar2[6] = 0;
  puVar2[7] = uVar1;
  *(undefined1 *)(puVar2 + 4) = 0;
  puVar2[7] = 0;
  puVar2[8] = uVar1;
  puVar2[1] = 0;
  puVar2[8] = 0;
  std::__cxx11::string::_M_assign((string *)(puVar2 + 2));
  *(undefined4 *)param_1[1] = param_2;
  FUN_00017d80(auStack_30);
  return param_1;
}
