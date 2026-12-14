// 功能：实现 CircBufferPut：设置、写入或发送数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CircBufferPut
// 地址：0x1bdb98
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CircBufferPut(int *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  bool bVar8;

  iVar2 = __stack_chk_guard;
  iVar6 = *param_1;
  iVar7 = param_1[1];
  if ((iVar6 == iVar7) && ((char)param_1[5] == '\x01')) {
    uVar3 = 0;
  }
  else {
    uVar1 = *param_2;
    iVar5 = iVar6 + 1;
    iVar4 = param_1[4];
    *param_1 = iVar5;
    bVar8 = iVar5 == iVar4;
    if (bVar8) {
      iVar4 = 0;
    }
    *(undefined2 *)(param_1[6] + iVar6 * 2) = uVar1;
    if (bVar8) {
      *param_1 = iVar4;
      iVar5 = iVar4;
    }
    if (iVar7 == iVar5) {
      uVar3 = 1;
      *(undefined1 *)(param_1 + 5) = 1;
    }
    else {
      uVar3 = 1;
      *(undefined1 *)(param_1 + 5) = 2;
    }
  }
  if (iVar2 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
