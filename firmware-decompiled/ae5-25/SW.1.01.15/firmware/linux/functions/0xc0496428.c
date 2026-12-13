// 功能：功能未能确认；可见对 software_udf、warn_slowpath_null 的调用。
// 名称：__register_binfmt
// 地址：0xc0496428
// 组件：Linux
// 反编译器：Ghidra 12.2

void __register_binfmt(int *param_1,int param_2)

{
  code *pcVar1;
  undefined4 *puVar2;

  puVar2 = DAT_c0819858;
  if (param_1 == (int *)0x0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0496458);
    (*pcVar1)();
  }
  if (param_1[3] == 0) {
    warn_slowpath_null("fs/exec.c",0x4e);
    return;
  }
  if (param_2 == 0) {
    DAT_c0819858 = param_1;
    *param_1 = (int)&DAT_c0819854;
    param_1[1] = (int)puVar2;
    *puVar2 = param_1;
    return;
  }
  *(int **)((int)DAT_c0819854 + 4) = param_1;
  *param_1 = (int)DAT_c0819854;
  param_1[1] = (int)&DAT_c0819854;
  DAT_c0819854 = param_1;
  return;
}
