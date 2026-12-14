// 功能：实现 CsrBtScSetSecInLevel：设置、写入或发送数据；调用 CsrBtScMapSecInLevel、__stack_chk_fail，操作全局量 LAB_001886e4，根据条件分支处理。
// 名称：CsrBtScSetSecInLevel
// 地址：0x1886b0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtScSetSecInLevel
               (undefined4 param_1,uint param_2,uint param_3,undefined4 param_4,undefined2 param_5,
               undefined2 param_6)

{
  int iVar1;
  uint uVar2;

  iVar1 = __stack_chk_guard;
  uVar2 = param_2 & 7;
  if (uVar2 != 2) {
    if (uVar2 == 4) {
      if ((param_3 & ~param_2) == 0) {
        CsrBtScMapSecInLevel(param_2,param_1);
        goto LAB_001886e4;
      }
    }
    else if (uVar2 == 1) {
      CsrBtScMapSecInLevel(param_4,param_1);
      goto LAB_001886e4;
    }
    param_5 = param_6;
  }
  CsrBtScMapSecInLevel(param_3,param_1);
LAB_001886e4:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(param_5);
  }
  return;
}
