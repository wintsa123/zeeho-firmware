// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41b535f0、FUN_41b5360a、QBuffer::buffer、QByteArray::resize、QByteArray::reallocData，根据条件分支处理，读写参数对象字段，反编译提示：可见间接跳转，跳转表未能完全还原。
// 名称：FUN_41b53bc8
// 地址：0x41b53bc8
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b53bc8(undefined4 *param_1)

{
  uint uVar1;
  int *piVar2;
  code *UNRECOVERED_JUMPTABLE;
  uint uVar3;
  uint *puVar4;
  size_t __n;

  uVar1 = (**(code **)(*(int *)param_1[1] + 0xac))();
  FUN_41b535f0(*param_1,1);
  __n = (uVar1 & 0xffff) * 4;
  FUN_41b535f0(*param_1,0);
  FUN_41b5360a(*param_1,__n);
  piVar2 = (int *)QBuffer::buffer();
  uVar1 = *(uint *)(*piVar2 + 4);
  QByteArray::resize((int)piVar2);
  puVar4 = (uint *)*piVar2;
  if ((1 < *puVar4) || (puVar4[3] != 0x10)) {
    if (*puVar4 == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0;
    }
    if (*(char *)((int)puVar4 + 0xb) < '\0') {
      uVar3 = uVar3 | 1;
    }
    QByteArray::reallocData(piVar2,puVar4[1] + 1,uVar3);
  }
  memset((void *)(*piVar2 + uVar1 + *(int *)(*piVar2 + 0xc)),0xff,__n);
  UNRECOVERED_JUMPTABLE = *(code **)(*(int *)*param_1 + 0x44);
                    /* WARNING: Could not recover jumptable at 0x41b53c5e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)
            ((int *)*param_1,UNRECOVERED_JUMPTABLE,uVar1 + __n,
             ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,__n));
  return;
}
