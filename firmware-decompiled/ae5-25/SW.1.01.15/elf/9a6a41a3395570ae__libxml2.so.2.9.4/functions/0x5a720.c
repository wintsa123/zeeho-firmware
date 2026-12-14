// 功能：实现 xmlValidateDtd：检查条件或比较数据并返回判断结果；调用 FUN_00056660、xmlHashFree、xmlDocGetRootElement、xmlValidateElement、xmlValidateDocumentFinal，操作全局量 LAB_00055d60_1，根据条件分支处理，读写参数对象字段。
// 名称：xmlValidateDtd
// 地址：0x5a720
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

uint xmlValidateDtd(undefined4 param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;

  if (param_2 == 0 || param_3 == 0) {
    return 0;
  }
  uVar5 = *(undefined4 *)(param_2 + 0x30);
  uVar6 = *(undefined4 *)(param_2 + 0x2c);
  *(int *)(param_2 + 0x30) = param_3;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  iVar1 = FUN_00056660();
  if (iVar1 == 0) {
    *(undefined4 *)(param_2 + 0x2c) = uVar6;
    *(undefined4 *)(param_2 + 0x30) = uVar5;
    return 0;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    xmlHashFree(*(int *)(param_2 + 0x40),0x558b5);
    *(undefined4 *)(param_2 + 0x40) = 0;
  }
  if (*(int *)(param_2 + 0x44) != 0) {
    xmlHashFree(*(int *)(param_2 + 0x44),&LAB_00055d60_1);
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  uVar2 = xmlDocGetRootElement(param_2);
  uVar3 = xmlValidateElement(param_1,param_2,uVar2);
  uVar4 = xmlValidateDocumentFinal(param_1,param_2);
  *(undefined4 *)(param_2 + 0x30) = uVar5;
  *(undefined4 *)(param_2 + 0x2c) = uVar6;
  return uVar4 & uVar3;
}
