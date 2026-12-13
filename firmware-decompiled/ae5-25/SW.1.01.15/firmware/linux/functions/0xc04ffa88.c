// 功能：注册 key_type。
// 名称：register_key_type
// 地址：0xc04ffa88
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4
register_key_type(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char *__s2;

  down_write(&DAT_c081a86c);
  puVar1 = DAT_c081a878;
  uVar3 = extraout_r2;
  if ((undefined4 **)DAT_c081a878 != &DAT_c081a878) {
    __s2 = (char *)*param_1;
    puVar4 = DAT_c081a878;
    do {
      iVar2 = strcmp((char *)puVar4[-0xe],__s2);
      if (iVar2 == 0) {
        uVar5 = 0xffffffef;
        goto LAB_c04ffacc;
      }
      puVar4 = (undefined4 *)*puVar4;
      uVar3 = extraout_r2_00;
    } while ((undefined4 **)puVar4 != &DAT_c081a878);
  }
  puVar4 = param_1 + 0xe;
  puVar1[1] = puVar4;
  uVar5 = 0;
  DAT_c081a878 = puVar4;
  param_1[0xe] = puVar1;
  param_1[0xf] = &DAT_c081a878;
  printk(&DAT_c075df64,*param_1,uVar3,puVar4,param_4);
LAB_c04ffacc:
  up_write(&DAT_c081a86c);
  return uVar5;
}
