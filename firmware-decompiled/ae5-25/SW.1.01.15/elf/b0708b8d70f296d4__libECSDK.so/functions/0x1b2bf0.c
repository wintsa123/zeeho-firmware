// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_001a0fd8、__ctype_tolower_loc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001b2bf0
// 地址：0x1b2bf0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4 FUN_001b2bf0(byte *param_1,int param_2,uint param_3)

{
  int iVar1;
  __int32_t **pp_Var2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  bool bVar6;

  if (param_3 == 0) {
    return 0;
  }
  uVar3 = (uint)*param_1;
  if (uVar3 != 0) {
    iVar5 = 0;
    pbVar4 = param_1;
    do {
      pbVar4 = pbVar4 + 1;
      if (uVar3 == 0x3a) {
        if (*pbVar4 == 0x2f) {
          if (param_2 == 0) {
            return 1;
          }
          *(undefined1 *)(param_2 + iVar5) = 0;
          return 1;
        }
        iVar1 = FUN_001a0fd8(0x3a);
        if (iVar1 == 0) {
          return 0;
        }
      }
      else {
        iVar1 = FUN_001a0fd8(uVar3);
        if (iVar1 == 0) {
          bVar6 = 0x2a < uVar3;
          if (uVar3 != 0x2b) {
            bVar6 = uVar3 != 0x2d;
          }
          if (bVar6 && (uVar3 != 0x2b && uVar3 != 0x2e)) {
            return 0;
          }
        }
      }
      if (param_2 != 0) {
        pp_Var2 = __ctype_tolower_loc();
        *(char *)(param_2 + iVar5) = (char)(*pp_Var2)[uVar3];
      }
      if (param_3 <= (uint)((int)pbVar4 - (int)param_1)) {
        return 0;
      }
      uVar3 = (uint)*pbVar4;
      iVar5 = iVar5 + 1;
    } while (uVar3 != 0);
  }
  return 0;
}
