// 功能：实现 L2CAUTO_FindInstance：查询、读取或获取所需数据；调用 CsrBtBdAddrEq、__stack_chk_fail，操作全局量 LAB_00270798，根据条件分支处理，包含循环遍历。
// 名称：L2CAUTO_FindInstance
// 地址：0x27073c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void L2CAUTO_FindInstance(uint param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;

  iVar1 = __stack_chk_guard;
  for (piVar3 = (int *)mcb._140_4_; piVar3 != (int *)0x0; piVar3 = (int *)*piVar3) {
    if (((param_1 != 0) && (*(ushort *)(piVar3 + 2) == param_1)) ||
       ((param_2 != 0 && param_4 == 0x5fa &&
        (((*(short *)(piVar3 + 2) == 0 && param_3 != 0 && (*(ushort *)(piVar3 + 3) == param_3)) &&
         (iVar2 = CsrBtBdAddrEq(param_2,piVar3 + 4), iVar2 != 0)))))) goto LAB_00270798;
  }
  piVar3 = (int *)0x0;
LAB_00270798:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(piVar3);
  }
  return;
}
