// 功能：内部函数：作为内部辅助例程执行数据处理；调用 __dn_expand、coprocessor_movefromRt、FUN_000174d0、FUN_00017524，操作全局量 LAB_00017724、LAB_0001770a，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001767c
// 地址：0x1767c
// 组件：libresolv-2.30.so
// 反编译器：Ghidra 12.2

uint FUN_0001767c(int param_1,int param_2,int *param_3,char *param_4,int *param_5,uint *param_6)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  int iVar6;
  undefined4 in_cr0;
  undefined4 in_cr13;

  iVar6 = *param_5;
  uVar5 = *param_6;
  iVar1 = __dn_expand(param_1,param_2 + param_1,*param_3,iVar6,uVar5);
  if (iVar1 < 0) {
LAB_00017724:
    puVar3 = (undefined4 *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
    uVar2 = 0xffffffff;
    *puVar3 = 0x1c;
    *param_5 = iVar6;
    *param_6 = uVar5;
  }
  else {
    uVar2 = FUN_000174d0(*param_5,param_4);
    pcVar4 = (char *)*param_5;
    if (*pcVar4 == '\0') {
LAB_0001770a:
      if (*param_6 < uVar2 + 2) goto LAB_00017724;
      pcVar4[uVar2] = '.';
      uVar2 = uVar2 + 1;
      *(undefined1 *)(*param_5 + uVar2) = 0;
    }
    else if (uVar2 == 0) {
      if (*param_6 < 2) goto LAB_00017724;
      *pcVar4 = '@';
      uVar2 = 1;
      *(undefined1 *)(*param_5 + 1) = 0;
    }
    else if ((((param_4 == (char *)0x0) || (*param_4 == '\0')) ||
             ((*param_4 != '.' && ((param_4[1] != '\0' && (pcVar4[uVar2] == '\0')))))) &&
            (pcVar4[uVar2 - 1] != '.')) goto LAB_0001770a;
    uVar5 = *param_6;
    *param_3 = *param_3 + iVar1;
    if (uVar5 < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_00017524();
    }
    iVar1 = *param_5;
    *param_5 = iVar1 + uVar2;
    *param_6 = uVar5 - uVar2;
    *(undefined1 *)(iVar1 + uVar2) = 0;
  }
  return uVar2;
}
