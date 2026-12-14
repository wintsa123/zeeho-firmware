// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020f7a、FUN_00052790、atoi、strchr，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00052890
// 地址：0x52890
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052890(undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;

  puVar1 = (undefined1 *)FUN_00020f7a(param_1,2);
  FUN_00052790(param_1,4);
  FUN_00052790(param_1,param_2);
  iVar3 = 0;
  FUN_00052790(param_1,param_3);
  for (; *param_4 != '\0'; param_4 = param_4 + 1) {
    uVar2 = atoi(param_4);
    if (uVar2 < 0x100) {
      iVar3 = iVar3 + 1;
      FUN_00052790(param_1,uVar2 & 0xff);
      if (iVar3 == 0x14) break;
    }
    param_4 = strchr(param_4 + 1,0x2c);
    if (param_4 == (char *)0x0) break;
  }
  iVar3 = FUN_00020f7a(param_1,0);
  iVar3 = (iVar3 - (int)puVar1) + -2;
  *puVar1 = (char)iVar3;
  puVar1[1] = (char)((uint)iVar3 >> 8);
  return;
}
