// 功能：实现 filtersQosUpdate：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：filtersQosUpdate
// 地址：0x119e5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void filtersQosUpdate(int param_1,undefined4 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;

  iVar2 = __stack_chk_guard;
  iVar3 = *(int *)(param_1 + 0xc4);
  bVar1 = *(byte *)(param_1 + 0x10);
  if (iVar3 != 0) {
    piVar4 = (int *)(param_1 + 0xc4);
    do {
      (**(code **)(iVar3 + 0x34))(piVar4 + (short)(ushort)bVar1 * 0xc + -0x20,param_2);
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    } while (iVar3 != 0);
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
