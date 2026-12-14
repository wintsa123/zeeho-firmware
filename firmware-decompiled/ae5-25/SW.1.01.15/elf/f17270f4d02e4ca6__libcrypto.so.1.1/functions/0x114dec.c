// 功能：实现 OPENSSL_LH_node_usage_stats_bio：处理相关业务逻辑；调用 BIO_printf、FUN_001714bc、FUN_00171260，使用字符串 "%lu nodes used out of %u "，根据条件分支处理，包含循环遍历。
// 名称：OPENSSL_LH_node_usage_stats_bio
// 地址：0x114dec
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void OPENSSL_LH_node_usage_stats_bio(undefined4 *param_1,BIO *param_2)

{
  uint param3;
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar5;
  int *piVar4;
  ulong param2;
  ulong param2_00;
  undefined8 uVar6;
  undefined8 uVar7;

  param3 = param_1[3];
  if (param3 == 0) {
    BIO_printf(param_2,"%lu nodes used out of %u\n",0,0);
    BIO_printf(param_2,"%lu items\n",0);
    return;
  }
  param2 = 0;
  param2_00 = 0;
  piVar4 = (int *)*param_1;
  do {
    piVar5 = piVar4 + 1;
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      iVar3 = 0;
      do {
        iVar2 = *(int *)(iVar2 + 4);
        iVar3 = iVar3 + 1;
      } while (iVar2 != 0);
      if (iVar3 != 0) {
        param2 = param2 + 1;
        param2_00 = param2_00 + iVar3;
      }
    }
    piVar4 = piVar5;
  } while ((int *)*param_1 + param3 != piVar5);
  BIO_printf(param_2,"%lu nodes used out of %u\n",param2,param3);
  BIO_printf(param_2,"%lu items\n",param2_00);
  if (param2 != 0) {
    uVar1 = param_1[3];
    uVar6 = FUN_001714bc(param2_00,uVar1);
    uVar7 = FUN_001714bc(param2_00,param2);
    iVar2 = FUN_00171260((int)((ulonglong)uVar6 >> 0x20) * 100,uVar1);
    iVar3 = FUN_00171260((int)((ulonglong)uVar7 >> 0x20) * 100,param2);
    BIO_printf(param_2,"load %d.%02d  actual load %d.%02d\n",(int)uVar6,iVar2,(int)uVar7,iVar3);
  }
  return;
}
