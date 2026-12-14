// 功能：实现 CsrBtAvrcpCtLibGfiMediaGet：查询、读取或获取所需数据；调用 CsrBtCopyBackwards、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibGfiMediaGet
// 地址：0x173c3c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibGfiMediaGet
               (ushort *param_1,int param_2,int param_3,undefined4 param_4,undefined1 *param_5,
               undefined2 *param_6,ushort *param_7,int *param_8,undefined1 *param_9)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  if ((int)(*param_1 + 0xf) < param_2) {
    CsrBtCopyBackwards(param_4,*param_1 + 3 + param_3,8);
    uVar2 = 1;
    *param_5 = *(undefined1 *)((uint)*param_1 + param_3 + 0xb);
    *param_6 = CONCAT11(*(undefined1 *)((uint)*param_1 + param_3 + 0xc),
                        *(undefined1 *)((uint)*param_1 + param_3 + 0xd));
    uVar4 = CONCAT11(*(undefined1 *)((uint)*param_1 + param_3 + 0xe),
                     *(undefined1 *)((uint)*param_1 + param_3 + 0xf));
    *param_7 = uVar4;
    uVar3 = *param_1;
    *param_8 = param_3 + uVar3 + 0x10;
    *param_9 = *(undefined1 *)((uint)uVar4 + param_3 + (uint)uVar3 + 0x10);
    uVar3 = *param_1;
    uVar4 = *param_7;
    if (param_2 < (int)(uVar3 + 0x10 + (uint)uVar4)) {
      uVar4 = ((short)param_2 + -0x10) - uVar3;
      *param_7 = uVar4;
      uVar3 = *param_1;
    }
    *param_1 = uVar3 + uVar4 + 0x11;
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
