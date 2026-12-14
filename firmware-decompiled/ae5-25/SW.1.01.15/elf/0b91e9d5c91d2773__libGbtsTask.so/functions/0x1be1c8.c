// 功能：实现 ResamplingDown：处理相关业务逻辑；调用 CircBufferPut、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：ResamplingDown
// 地址：0x1be1c8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void ResamplingDown(int param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined2 local_26;
  int local_24;

  iVar3 = *(int *)(param_1 + 0x18);
  local_26 = 0;
  local_24 = __stack_chk_guard;
  if (iVar3 >> 0xe < param_3) {
    iVar5 = iVar3 >> 0xe;
    do {
      iVar4 = iVar5 * 2;
      local_26 = (undefined2)
                 ((int)*(short *)(param_2 + iVar5 * 2) + (int)*(short *)(param_1 + 0x1c) >> 1);
      CircBufferPut(*(undefined4 *)(param_1 + 0x28),&local_26);
      uVar2 = *(uint *)(param_1 + 0x18);
      if (0 < iVar5) {
        iVar4 = iVar4 + param_2;
      }
      iVar3 = *(int *)(param_1 + 0x24) + uVar2;
      if (iVar5 < 1) {
        uVar2 = (uint)*(ushort *)(param_1 + 0x1e);
      }
      uVar1 = (undefined2)uVar2;
      if (0 < iVar5) {
        uVar1 = *(undefined2 *)(iVar4 + -2);
      }
      *(int *)(param_1 + 0x18) = iVar3;
      *(undefined2 *)(param_1 + 0x1c) = uVar1;
      iVar5 = iVar3 >> 0xe;
    } while (iVar3 >> 0xe < param_3);
  }
  iVar5 = __stack_chk_guard;
  *(undefined2 *)(param_1 + 0x1e) = *(undefined2 *)(param_2 + (param_3 + 0x7fffffff) * 2);
  *(int *)(param_1 + 0x18) = iVar3 - *(int *)(param_1 + 0x20) * param_3;
  if (local_24 != iVar5) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
