// 功能：内部函数：作为内部辅助例程执行数据处理；调用 xmlHashCreateDict、FUN_0002f6c4、xmlHashAddEntry、FUN_0002f7d4，操作全局量 LAB_0002f930，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002f900
// 地址：0x2f900
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int FUN_0002f900(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;

  if (param_2 == 0 || param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 0x50);
  }
  if (param_3 < 4) {
    if (param_3 < 1) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x30);
    if (iVar3 != 0) goto LAB_0002f930;
    iVar3 = xmlHashCreateDict(0,uVar2);
    *(int *)(param_1 + 0x30) = iVar3;
  }
  else {
    if (1 < param_3 - 4U) {
      return 0;
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 != 0) goto LAB_0002f930;
    iVar3 = xmlHashCreateDict(0,uVar2);
    *(int *)(param_1 + 0x3c) = iVar3;
  }
  if (iVar3 == 0) {
    return 0;
  }
LAB_0002f930:
  iVar1 = FUN_0002f6c4(uVar2,param_2,param_3,param_4,param_5,param_6);
  if (iVar1 == 0) {
    return 0;
  }
  *(undefined4 *)(iVar1 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  iVar3 = xmlHashAddEntry(iVar3,param_2,iVar1);
  if (iVar3 == 0) {
    return iVar1;
  }
  FUN_0002f7d4(iVar1);
  return 0;
}
