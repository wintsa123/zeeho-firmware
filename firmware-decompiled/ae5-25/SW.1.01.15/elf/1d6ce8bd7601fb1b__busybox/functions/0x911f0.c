// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009ce5c、FUN_00080c24、FUN_00097564，操作全局量 LAB_0009120a、LAB_00091214，根据条件分支处理，包含循环遍历。
// 名称：FUN_000911f0
// 地址：0x911f0
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_000911f0(undefined4 param_1,uint *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar2;
  int iVar3;
  int extraout_r3;
  int iVar4;
  uint uVar5;

  iVar4 = 0;
  uVar5 = 0;
  do {
    iVar1 = FUN_0009ce5c(param_1);
    iVar3 = iVar1 + 1;
    if (iVar3 == 0) {
LAB_0009120a:
      if (param_2 == (uint *)0x0) goto LAB_00091214;
      break;
    }
    if ((uVar5 & 0xff) == 0) {
      uVar2 = extraout_r2;
      if (uVar5 == 0xffffff00) {
        FUN_00080c24();
        iVar3 = extraout_r3;
        uVar2 = extraout_r2_00;
      }
      iVar4 = FUN_00097564(iVar4,uVar5 + 0x100,uVar2,iVar3,param_4);
    }
    *(char *)(iVar4 + uVar5) = (char)iVar1;
    uVar5 = uVar5 + 1;
    if (iVar1 == 0) goto LAB_0009120a;
  } while ((param_2 == (uint *)0x0) || (iVar1 != 10));
  *param_2 = uVar5;
LAB_00091214:
  iVar3 = 0;
  if (iVar4 != 0) {
    iVar3 = FUN_00097564(iVar4,uVar5 + 1);
    *(undefined1 *)(iVar3 + uVar5) = 0;
  }
  return iVar3;
}
