// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fopen、coprocessor_movefromRt、rewind，使用字符串 "/etc/group"，并访问全局量 DAT_00025198，根据条件分支处理。
// 名称：FUN_00010e2c
// 地址：0x10e2c
// 组件：libnss_compat-2.30.so
// 反编译器：Ghidra 12.2

int FUN_00010e2c(undefined1 *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  FILE *pFVar2;
  int iVar3;
  int *piVar4;
  undefined4 in_cr0;
  undefined4 in_cr13;

  *param_1 = 1;
  if (*(undefined1 **)(param_1 + 0xc) == (undefined1 *)0x0) {
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x10) = 1;
    **(undefined1 **)(param_1 + 0xc) = 0x7c;
    *(undefined1 *)(*(int *)(param_1 + 0xc) + 1) = 0;
  }
  if (*(FILE **)(param_1 + 8) == (FILE *)0x0) {
    pFVar2 = fopen("/etc/group","rme");
    *(FILE **)(param_1 + 8) = pFVar2;
    if (pFVar2 == (FILE *)0x0) {
      piVar4 = (int *)coprocessor_movefromRt(0xf,0,3,in_cr13,in_cr0);
      if (*piVar4 == 0xb) {
        iVar3 = -2;
      }
      else {
        iVar3 = -1;
      }
      return iVar3;
    }
    pFVar2->_flags = pFVar2->_flags | 0x8000;
  }
  else {
    rewind(*(FILE **)(param_1 + 8));
  }
  iVar3 = 1;
  if ((param_3 != 0) && (iVar3 = param_3, DAT_00025198 != (code *)0x0)) {
    uVar1 = (*DAT_00025198)(param_2);
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  return iVar3;
}
