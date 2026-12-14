// 功能：实现 CsrBtHfSetCurrentConnIndexFromBdAddr：设置、写入或发送数据；调用 __stack_chk_fail，操作全局量 LAB_0017e224，根据条件分支处理，包含循环遍历。
// 名称：CsrBtHfSetCurrentConnIndexFromBdAddr
// 地址：0x17e1d4
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfSetCurrentConnIndexFromBdAddr(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar1 = __stack_chk_guard;
  iVar5 = (uint)*(byte *)(param_1 + 0x42) + (uint)*(byte *)(param_1 + 0x43);
  if (iVar5 == 0) {
    uVar2 = 0;
  }
  else {
    iVar3 = 0;
    iVar4 = *(int *)(param_1 + 0x20);
    do {
      if ((*(int *)(iVar4 + 0x14) == param_2) &&
         ((*(uint *)(iVar4 + 0x18) & 0xffff00ff) == (param_3 & 0xffff00ff))) {
        *(int *)(param_1 + 0x28) = iVar3;
        uVar2 = 1;
        goto LAB_0017e224;
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + 0xe8;
    } while (iVar3 != iVar5);
    uVar2 = 0;
  }
LAB_0017e224:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
