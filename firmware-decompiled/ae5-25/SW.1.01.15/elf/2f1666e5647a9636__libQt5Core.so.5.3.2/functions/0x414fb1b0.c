// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 QArrayData::allocate、FUN_414f95ec、memset，操作全局量 PTR_FUN_414fb3e4_1_41782c18，读写参数对象字段。
// 名称：FUN_414fb1b0
// 地址：0x414fb1b0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_414fb1b0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;

  param_1[1] = 2;
  param_1[2] = 0x3e99999a;
  param_1[3] = 0x3f800000;
  param_1[4] = 0x3fd9cd60;
  param_1[5] = QArrayData::shared_null;
  param_1[6] = QArrayData::shared_null;
  *param_1 = &PTR_FUN_414fb3e4_1_41782c18;
  iVar1 = QArrayData::allocate(0x20,4,10,0,param_4);
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[7] = iVar1;
  *(undefined4 *)(iVar1 + 4) = 10;
  FUN_414f95ec(iVar1 + iVar2,iVar2 + 0x140 + iVar1);
  iVar1 = QArrayData::allocate(4,4,10,0);
  iVar2 = *(int *)(iVar1 + 0xc);
  param_1[8] = iVar1;
  *(undefined4 *)(iVar1 + 4) = 10;
  memset((void *)(iVar1 + iVar2),0,0x28);
  *(undefined2 *)(param_1 + 10) = 0;
  return param_1;
}
