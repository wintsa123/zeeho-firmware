// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052dc0，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0004900c
// 地址：0x4900c
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

int FUN_0004900c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,short param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;

  iVar1 = *(int *)(param_1 + 0x318) + 1;
  if (iVar1 < 5) {
    *(int *)(param_1 + 0x318) = iVar1;
  }
  if (4 < iVar1) {
    *(undefined4 *)(param_1 + 0x318) = 0;
  }
  if (0 < *(int *)(param_1 + 0x10)) {
    iVar1 = 0;
    do {
      iVar4 = iVar1 + 1;
      iVar1 = FUN_00052dc0(param_1,param_2,(int)param_5,param_4,param_3,iVar1);
      if (iVar1 != 0) {
        return iVar1;
      }
      iVar1 = iVar4;
    } while (iVar4 < *(int *)(param_1 + 0x10));
  }
  iVar2 = *(int *)(param_1 + 0x318);
  iVar1 = param_1;
  iVar4 = param_1 + iVar2 * 4;
  do {
    *(undefined4 *)(iVar4 + 100) = 0xffffffff;
    iVar3 = iVar1 + 0xf4;
    *(undefined4 *)(iVar4 + 0x78) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0x8c) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0xa0) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0xb4) = 0xffffffff;
    *(undefined4 *)(iVar4 + 200) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0xdc) = 0xffffffff;
    *(undefined4 *)(iVar4 + 0xf0) = 0xffffffff;
    *(undefined4 *)(iVar1 + 0x104) = 0;
    iVar1 = iVar3;
    iVar4 = iVar4 + 0xf4;
  } while (param_1 + 0x2dc != iVar3);
  *(undefined4 *)(param_1 + (iVar2 + 0x934) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x939) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x93e) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x943) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x948) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x94d) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x952) * 4 + 4) = 0x800000;
  *(undefined4 *)(param_1 + (iVar2 + 0x957) * 4 + 4) = 0x800000;
  return 0;
}
