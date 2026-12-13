// 功能：功能未能确认；可见对 software_udf、rb_erase 的调用。
// 名称：elv_rb_del
// 地址：0xc051947c
// 组件：Linux
// 反编译器：Ghidra 12.2

void elv_rb_del(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  int iVar2;

  iVar2 = param_2 + 0x50;
  if (*(int *)(param_2 + 0x50) == iVar2) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc0519496);
    (*pcVar1)();
  }
  rb_erase(iVar2,param_1,param_3,*(int *)(param_2 + 0x50),param_4);
  *(int *)(param_2 + 0x50) = iVar2;
  return;
}
