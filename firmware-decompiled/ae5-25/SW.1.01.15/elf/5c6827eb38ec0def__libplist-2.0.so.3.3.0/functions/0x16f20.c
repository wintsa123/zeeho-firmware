// 功能：实现 plist_new_string：初始化、分配或创建对象并建立所需关联；调用 calloc、strdup、strlen、FUN_00018254。
// 名称：plist_new_string
// 地址：0x16f20
// 组件：libplist-2.0.so.3.3.0
// 反编译器：Ghidra 12.2

void plist_new_string(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  char *pcVar2;
  size_t sVar3;
  undefined4 extraout_r2;

  puVar1 = calloc(0x18,1);
  puVar1[4] = 3;
  pcVar2 = strdup(param_1);
  *puVar1 = pcVar2;
  sVar3 = strlen(param_1);
  puVar1[2] = sVar3;
  puVar1[3] = 0;
  FUN_00018254(0,puVar1,extraout_r2,param_4);
  return;
}
