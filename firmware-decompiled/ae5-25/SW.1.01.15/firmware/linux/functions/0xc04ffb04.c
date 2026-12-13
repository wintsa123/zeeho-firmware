// 功能：注销 key_type。
// 名称：unregister_key_type
// 地址：0xc04ffb04
// 组件：Linux
// 反编译器：Ghidra 12.2

void unregister_key_type(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;

  down_write(&DAT_c081a86c);
  iVar1 = param_1[0xe];
  piVar2 = (int *)param_1[0xf];
  *(int **)(iVar1 + 4) = piVar2;
  *piVar2 = iVar1;
  param_1[0xe] = param_1 + 0xe;
  param_1[0xf] = param_1 + 0xe;
  downgrade_write(&DAT_c081a86c);
  key_gc_keytype(param_1);
  printk(&DAT_c075df80,*param_1);
  up_read(&DAT_c081a86c);
  return;
}
