// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00034170、FUN_0003cd9c，使用字符串 "MakeNegativeCacheRecord: m->rec appears to be…"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001830c
// 地址：0x1830c
// 组件：mdnsd
// 反编译器：Ghidra 12.2

void FUN_0001830c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined2 param_5,
                 undefined2 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  undefined4 uVar1;

  if ((param_2 == param_1 + 0x7fdc) && (*(char *)(param_1 + 0x7fe0) != '\0')) {
    uVar1 = FUN_00034170(param_1 + 0x7fe0,*(int *)(param_1 + 0x8000) + 4,param_1 + 0x2f,
                         (int *)(param_1 + 0x8000),param_4);
    FUN_0003cd9c(0,"MakeNegativeCacheRecord: m->rec appears to be already in use for %s",uVar1);
  }
  *(undefined1 *)(param_2 + 4) = 0xf0;
  *(undefined4 *)(param_2 + 0x20) = param_3;
  *(undefined4 *)(param_2 + 0x10) = 0;
  *(undefined4 *)(param_2 + 0x14) = param_4;
  *(undefined4 *)(param_2 + 0x1c) = param_8;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(undefined2 *)(param_2 + 0x70) = 0;
  *(undefined4 *)(param_2 + 0x28) = param_9;
  *(undefined4 *)(param_2 + 0x30) = 0;
  *(undefined2 *)(param_2 + 6) = param_5;
  *(undefined2 *)(param_2 + 8) = param_6;
  *(undefined4 *)(param_2 + 0xc) = param_7;
  *(int *)(param_2 + 0x24) = param_2 + 0x70;
  *(undefined4 *)(param_2 + 0x34) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_2 + 0x38) = 0;
  uVar1 = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)(param_2 + 0x50) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0;
  *(undefined4 *)(param_2 + 0x58) = 0;
  *(undefined4 *)(param_2 + 0x3c) = uVar1;
  *(undefined4 *)(param_2 + 0x40) = uVar1;
  *(undefined4 *)(param_2 + 0x44) = 0;
  *(undefined4 *)(param_2 + 0x48) = 0;
  *(undefined2 *)(param_2 + 0x4c) = 0;
  *(undefined2 *)(param_2 + 0x4e) = 0x84;
  return;
}
