// 功能：实现 CsrBtAvGetServiceCap：查询、读取或获取所需数据；调用 __stack_chk_fail，操作全局量 LAB_001645aa，根据条件分支处理，包含循环遍历。
// 名称：CsrBtAvGetServiceCap
// 地址：0x164568
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvGetServiceCap(uint param_1,int param_2,uint param_3,ushort *param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar4 = (uint)*param_4;
  if (param_1 == 0xffff) {
    uVar3 = (uint)*(byte *)(param_2 + uVar4 + 1);
    if ((int)(uVar4 + uVar3 + 2) < (int)param_3) {
      uVar3 = uVar3 + uVar4 + 2;
      *param_4 = (ushort)uVar3;
      iVar2 = (uVar3 & 0xffff) + param_2;
      goto LAB_001645aa;
    }
  }
  else {
    for (; uVar4 < param_3; uVar4 = uVar4 + *(byte *)(iVar2 + 1) + 2 & 0xffff) {
      iVar2 = param_2 + uVar4;
      if (*(byte *)(param_2 + uVar4) == param_1) {
        *param_4 = (short)uVar4 + 2 + (ushort)*(byte *)(iVar2 + 1);
        goto LAB_001645aa;
      }
    }
  }
  iVar2 = 0;
LAB_001645aa:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
