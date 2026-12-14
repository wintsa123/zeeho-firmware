// 功能：实现 CsrMblkDiscardHead：处理相关业务逻辑；调用 CsrMblkDestruct、__stack_chk_fail，操作全局量 LAB_002b4fc0，根据条件分支处理，包含循环遍历。
// 名称：CsrMblkDiscardHead
// 地址：0x2b4f5c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrMblkDiscardHead(int *param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  ushort local_26;
  int local_24;

  piVar2 = (int *)*param_1;
  local_24 = __stack_chk_guard;
  if (piVar2 == (int *)0x0) {
    param_2 = 0;
  }
  else {
    piVar3 = piVar2;
    uVar4 = param_2;
    do {
      while( true ) {
        local_26 = (ushort)uVar4;
        piVar2 = (int *)*piVar3;
        iVar1 = (**(code **)(piVar3[1] + 4))(piVar3,0,&local_26);
        if (iVar1 == 0) break;
        uVar4 = uVar4 - local_26 & 0xffff;
        piVar2 = piVar3;
        if (uVar4 == 0) goto LAB_002b4fc0;
      }
      CsrMblkDestruct(piVar3);
      uVar4 = uVar4 - local_26 & 0xffff;
      if (uVar4 == 0) goto LAB_002b4fc0;
      piVar3 = piVar2;
    } while (piVar2 != (int *)0x0);
    param_2 = param_2 - uVar4 & 0xffff;
  }
LAB_002b4fc0:
  *param_1 = (int)piVar2;
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_2);
  }
  return;
}
