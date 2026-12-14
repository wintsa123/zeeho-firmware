// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41e0d720、FUN_41e0db1c，根据条件分支处理，读写参数对象字段。
// 名称：FUN_41e0e398
// 地址：0x41e0e398
// 组件：libc-2.30.so
// 反编译器：Ghidra 12.2

void FUN_41e0e398(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;

  puVar3 = *(undefined1 **)(param_1 + 0x1c);
  if (*(uint *)(param_1 + 0x10) < (uint)((int)puVar3 - *(int *)(param_1 + 0x18))) {
    FUN_41e0d720();
    puVar3 = *(undefined1 **)(param_1 + 0x1c);
  }
  if (-1 < *(int *)(param_1 + 0x14)) {
    param_2 = param_2 + *(int *)(param_1 + 0x14);
  }
  puVar2 = *(undefined1 **)(param_1 + 0x20);
  if (*(uint *)(param_1 + 8) <= param_2) {
    if (puVar3 < puVar2) {
      *(undefined1 **)(param_1 + 0x1c) = puVar3 + 1;
      *puVar3 = 10;
    }
    else {
      iVar1 = FUN_41e0db1c(param_1,1,puVar2,puVar3,param_4);
      if (iVar1 != 0) {
        puVar3 = *(undefined1 **)(param_1 + 0x1c);
        *(undefined1 **)(param_1 + 0x1c) = puVar3 + 1;
        *puVar3 = 10;
      }
    }
    return;
  }
  if (puVar3 < puVar2) {
    *(undefined1 **)(param_1 + 0x1c) = puVar3 + 1;
    *puVar3 = 0x20;
  }
  else {
    iVar1 = FUN_41e0db1c(param_1,1,puVar2,puVar3,param_4);
    if (iVar1 == 0) {
      return;
    }
    puVar3 = *(undefined1 **)(param_1 + 0x1c);
    *(undefined1 **)(param_1 + 0x1c) = puVar3 + 1;
    *puVar3 = 0x20;
  }
  return;
}
