// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00032260，操作全局量 LAB_000180a0_1、DAT_00018179，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0003228c
// 地址：0x3228c
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

undefined4 FUN_0003228c(int param_1,uint param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;

  cVar2 = (char)((int)param_2 >> 3);
  *(char *)(param_1 + 4) = cVar2;
  *(char *)(param_1 + 6) = ('\x01' - cVar2) * '\x04';
  *(undefined4 *)(param_1 + 0x4c) = 0x181dd;
  iVar4 = *(int *)(param_1 + 0x34);
  if ((param_2 & 0xfffffff7) == 5) {
    *(undefined1 *)(param_1 + 2) = 1;
    if ((int)param_2 >> 3 == 0) {
      *(undefined1 *)(param_1 + 3) = 0;
      *(undefined4 *)(param_1 + 0x4c) = 0x18269;
      *(undefined1 **)(param_1 + 0x50) = &LAB_000180a0_1;
    }
    else {
      *(undefined1 *)(param_1 + 3) = 1;
      *(undefined4 *)(param_1 + 0x50) = 0x180bd;
    }
    uVar1 = *(undefined2 *)(iVar4 + 0x1e);
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(iVar4 + 0x1c);
    *(undefined2 *)(param_1 + 0xc) = uVar1;
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 0x15);
    return 0;
  }
  if ((param_2 & 0xfffffff7) == 2) {
    *(undefined2 *)(param_1 + 2) = 0;
    uVar1 = *(undefined2 *)(iVar4 + 0x1a);
    *(undefined2 *)(param_1 + 10) = *(undefined2 *)(iVar4 + 0x18);
    *(undefined2 *)(param_1 + 0xc) = uVar1;
    *(undefined **)(param_1 + 0x50) = &DAT_00018179;
    *(undefined1 *)(param_1 + 7) = *(undefined1 *)(iVar4 + 0x15);
    return 0;
  }
  uVar3 = FUN_00032260(0xea3c);
  return uVar3;
}
