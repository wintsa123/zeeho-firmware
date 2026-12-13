// 功能：功能未能确认；检查条件 param_3 == 0。
// 名称：FUN_00259c6c
// 地址：0x259c6c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void FUN_00259c6c(uint param_1,uint param_2,int param_3,ushort *param_4,ushort *param_5)

{
  int iVar1;
  ushort uVar2;
  bool bVar3;

  iVar1 = __stack_chk_guard;
  if (param_3 == 0) {
    if (*param_4 < 9) {
      *param_4 = 9;
    }
  }
  else if (param_3 == 2) {
    if (*param_4 < 8) {
      *param_4 = 10;
    }
    else {
      *param_4 = 0xc;
    }
  }
  else if (*param_4 < 10) {
    *param_4 = 10;
  }
  if (param_2 < 0xfa1) {
    param_2 = param_1;
  }
  if (4000 < param_2) {
    uVar2 = *param_5;
    bVar3 = (uVar2 & 0x48) == 0x48;
    if (bVar3) {
      uVar2 = uVar2 & 0xffbf;
    }
    if (bVar3) {
      *param_5 = uVar2;
    }
    if ((uVar2 & 0x120) == 0x120) {
      *param_5 = uVar2 & 0xfeff;
    }
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
