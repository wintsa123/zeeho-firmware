// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 malloc、FUN_00056e98、FUN_00068b88、FUN_0007c398、FUN_00058acc，根据条件分支处理，返回处理结果。
// 名称：FUN_00058b00
// 地址：0x58b00
// 组件：gocsdk
// 反编译器：Ghidra 12.2

void * FUN_00058b00(void)

{
  void *pvVar1;
  int iVar2;
  undefined2 extraout_r3;
  undefined2 uVar3;

  pvVar1 = malloc(100);
  if (pvVar1 != (void *)0x0) {
    iVar2 = FUN_00056e98();
    *(int *)((int)pvVar1 + 0x60) = iVar2;
    if (iVar2 != 0) {
      iVar2 = FUN_00068b88();
      *(int *)((int)pvVar1 + 0x44) = iVar2;
      if (iVar2 != 0) {
        iVar2 = FUN_0007c398(0x1c0,4);
        uVar3 = extraout_r3;
        if (iVar2 != 0) {
          uVar3 = 0;
        }
        *(int *)((int)pvVar1 + 0x58) = iVar2;
        if (iVar2 != 0) {
          *(undefined2 *)((int)pvVar1 + 0x24) = uVar3;
          return pvVar1;
        }
      }
    }
    FUN_00058acc(pvVar1);
  }
  return (void *)0x0;
}
