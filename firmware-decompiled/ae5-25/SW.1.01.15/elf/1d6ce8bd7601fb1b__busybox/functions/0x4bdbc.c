// 功能：功能未能确认；函数体调用了 FUN_0004afa8、FUN_0008f500。
// 名称：FUN_0004bdbc
// 地址：0x4bdbc
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_0004bdbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 extraout_r2;
  int iVar2;
  undefined4 uVar3;

  FUN_0004afa8(*(uint *)(DAT_000d9a80 + 0xac) & 0x700000);
  FUN_0008f500(*param_1,param_1);
  piVar1 = (int *)FUN_000986b4();
  iVar2 = *piVar1;
  if (iVar2 == 0xd) {
    uVar3 = 0x7e;
  }
  else if (iVar2 == 2) {
    uVar3 = 0x7f;
  }
  else {
    uVar3 = 2;
  }
  FUN_000977ac("can\'t execute \'%s\'",*param_1,extraout_r2,iVar2,param_4);
                    /* WARNING: Subroutine does not return */
  FUN_0009ea06(uVar3);
}
