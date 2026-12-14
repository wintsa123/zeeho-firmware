// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strlen、__ctype_tolower_loc、FUN_00195738，使用字符串 ":%u"，根据条件分支处理，包含循环遍历。
// 名称：FUN_001a2330
// 地址：0x1a2330
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void FUN_001a2330(byte *param_1,undefined4 param_2,undefined1 *param_3)

{
  size_t sVar1;
  __int32_t **pp_Var2;
  undefined1 *puVar3;
  byte *pbVar5;
  byte *pbVar4;
  size_t sVar6;

  sVar1 = strlen((char *)param_1);
  sVar6 = sVar1;
  if (0xfe < sVar1) {
    sVar6 = 0xff;
  }
  if (sVar1 != 0) {
    pp_Var2 = __ctype_tolower_loc();
    puVar3 = param_3;
    pbVar5 = param_1;
    do {
      pbVar4 = pbVar5 + 1;
      *puVar3 = (char)(*pp_Var2)[*pbVar5];
      puVar3 = puVar3 + 1;
      pbVar5 = pbVar4;
    } while (pbVar4 != param_1 + sVar6);
    param_3 = param_3 + sVar6;
  }
  FUN_00195738(param_3,7,":%u",param_2);
  return;
}
