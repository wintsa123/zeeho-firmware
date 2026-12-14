// 功能：实现 CsrBtCmCommonScoConnectBuild：初始化、分配或创建对象并建立所需关联；调用 __stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtCmCommonScoConnectBuild
// 地址：0x1ae6f8
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtCmCommonScoConnectBuild
               (int param_1,ushort *param_2,undefined2 param_3,undefined4 param_4,undefined4 param_5
               ,undefined2 param_6,undefined2 param_7,undefined1 param_8)

{
  ushort uVar1;
  int iVar2;
  int iVar3;

  iVar2 = __stack_chk_guard;
  uVar1 = *param_2;
  *(undefined2 *)(param_1 + (uint)uVar1 * 0x14) = param_3;
  iVar3 = __stack_chk_guard;
  param_1 = param_1 + (uint)uVar1 * 0x14;
  *(undefined2 *)(param_1 + 0xe) = param_7;
  *(undefined2 *)(param_1 + 0xc) = param_6;
  *(undefined1 *)(param_1 + 0x10) = param_8;
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 4) = param_4;
  *(undefined4 *)(param_1 + 8) = param_5;
  *param_2 = uVar1 + 1;
  if (iVar2 != iVar3) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
