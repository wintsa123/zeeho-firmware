// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000a8b30、FUN_0008e54c、FUN_000a46ec、FUN_000a4904，操作全局量 DAT_000c2af0，根据条件分支处理，包含循环遍历。
// 名称：FUN_0008e6a8
// 地址：0x8e6a8
// 组件：libfdk-aac.so.2.0.1
// 反编译器：Ghidra 12.2

undefined4
FUN_0008e6a8(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
            int param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 local_28;
  int local_24;

  FUN_000a8b30(param_1,0x110);
  *(undefined **)(param_1 + 200) = &DAT_000c2af0;
  if (param_8 == 0) {
    *(undefined4 *)(param_1 + 0x104) = param_5;
    *(undefined4 *)(param_1 + 0x108) = param_7;
    *(undefined4 *)(param_1 + 0xd0) = 0x20000000;
    *(undefined4 *)(param_1 + 0x10c) = 2;
  }
  else {
    *(undefined4 *)(param_1 + 0x104) = param_5;
    *(undefined4 *)(param_1 + 0x108) = param_7;
    *(undefined4 *)(param_1 + 0xd0) = 0x7fffffff;
    *(undefined4 *)(param_1 + 0x10c) = 1;
  }
  if (param_2 == -3) {
    *(undefined4 *)(param_1 + 0xcc) = 0x10000000;
    iVar1 = FUN_0008e54c(param_1,param_3,param_4);
  }
  else {
    if (param_2 == 3) {
      uVar3 = 0x40000000;
    }
    else {
      uVar3 = 0x7fffffff;
    }
    *(undefined4 *)(param_1 + 0xcc) = uVar3;
    iVar1 = FUN_0008e54c(param_1,param_3,param_4);
  }
  if (iVar1 != 0) {
    return 1;
  }
  iVar1 = 0x7ffffff;
  if (param_6 != 0) {
    uVar3 = FUN_000a46ec(param_6,3,&local_28);
    iVar1 = FUN_000a4904(2,0x1f,uVar3,local_28,&local_24);
    if ((int)(local_24 - 4U) < 1) {
      iVar1 = iVar1 >> (4U - local_24 & 0xff);
    }
    else {
      iVar1 = iVar1 << (local_24 - 4U & 0xff);
    }
  }
  if (0 < *(int *)(param_1 + 0x100)) {
    piVar4 = (int *)(param_1 + 0x9c);
    piVar2 = piVar4 + *(int *)(param_1 + 0x100);
    do {
      piVar4 = piVar4 + 1;
      *piVar4 = iVar1;
    } while (piVar4 != piVar2);
  }
  return 0;
}
