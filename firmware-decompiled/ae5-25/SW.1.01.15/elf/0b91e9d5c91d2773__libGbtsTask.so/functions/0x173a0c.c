// 功能：实现 CsrBtAvrcpCtLibGfiNextGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibGfiNextGet
// 地址：0x173a0c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibGfiNextGet(ushort *param_1,uint param_2,int param_3,undefined1 *param_4)

{
  int iVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;

  iVar1 = __stack_chk_guard;
  uVar3 = (uint)*param_1;
  if (uVar3 == 0) {
    uVar3 = 0xb;
    *param_1 = 0xb;
  }
  else {
    uVar4 = (uint)CONCAT11(*(undefined1 *)(param_3 + uVar3 + 1),*(undefined1 *)(param_3 + uVar3 + 2)
                          ) + uVar3 + 3;
    uVar3 = uVar4 & 0xffff;
    *param_1 = (ushort)uVar4;
  }
  if (uVar3 < param_2) {
    uVar2 = *(undefined1 *)(param_3 + uVar3);
  }
  else {
    uVar2 = 0xff;
  }
  *param_4 = uVar2;
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3 < param_2);
  }
  return;
}
