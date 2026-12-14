// 功能：实现 GOACC_declare：中止执行流程或报告断言失败；调用 GOACC_enter_exit_data、acc_is_present、__assert_fail、FUN_00019fd8，使用字符串 "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbo…"，按多分支选择处理路径，包含循环遍历。
// 名称：GOACC_declare
// 地址：0x2c120
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

void GOACC_declare(undefined4 param_1,int param_2,int param_3,int param_4,byte *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;

  if (param_2 == 0) {
    return;
  }
  iVar3 = 0;
  do {
    uVar2 = (uint)*param_5;
    if (uVar2 - 4 < 2) goto switchD_0002c14e_caseD_8;
    if (0x17 < uVar2) {
      if (2 < (uVar2 ^ 0x80)) goto switchD_0002c14e_caseD_3;
switchD_0002c14e_caseD_1:
      GOACC_enter_exit_data(param_1,1,iVar3 * 4 + param_3,param_4 + iVar3 * 4,param_5,0xfffffffe,0);
      goto switchD_0002c14e_caseD_8;
    }
    switch(uVar2) {
    case 0:
      iVar1 = acc_is_present(*(undefined4 *)(param_3 + iVar3 * 4),
                             *(undefined4 *)(param_4 + iVar3 * 4));
      if (iVar1 != 0) goto switchD_0002c14e_caseD_8;
      GOACC_enter_exit_data(param_1,1,param_3 + iVar3 * 4,iVar3 * 4 + param_4,param_5,0xfffffffe,0);
      break;
    case 1:
    case 2:
    case 7:
    case 0x17:
      goto switchD_0002c14e_caseD_1;
    default:
switchD_0002c14e_caseD_3:
                    /* WARNING: Subroutine does not return */
      __assert_fail("0",
                    "/tmp/dgboter/bbs/rhev-vm7--rhe6x86_64/buildbot/rhe6x86_64--arm-none-linux-gnueabihf/build/src/gcc/libgomp/oacc-parallel.c"
                    ,0x2cc,"GOACC_declare");
    case 6:
      iVar1 = acc_is_present(*(undefined4 *)(param_3 + iVar3 * 4),
                             *(undefined4 *)(param_4 + iVar3 * 4));
      if (iVar1 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_00019fd8("[%p,%ld] is not mapped",*(undefined4 *)(param_3 + iVar3 * 4),
                     *(undefined4 *)(iVar3 * 4 + param_4));
      }
    case 8:
switchD_0002c14e_caseD_8:
    }
    iVar3 = iVar3 + 1;
    param_5 = param_5 + 2;
    if (param_2 == iVar3) {
      return;
    }
  } while( true );
}
