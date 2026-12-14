// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、__ctype_b_loc、__errno_location、strtoul、__ctype_tolower_loc，使用字符串 "Invalid value for environment variable %s"，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_000182e0
// 地址：0x182e0
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_000182e0(char *param_1,uint *param_2)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  uint *puVar4;
  ulong uVar5;
  int iVar6;
  __int32_t **pp_Var7;
  byte *__nptr;
  uint uVar8;
  ushort *puVar9;
  byte *local_24 [2];

  pbVar2 = (byte *)getenv(param_1);
  if (pbVar2 == (byte *)0x0) {
    return 0;
  }
  ppuVar3 = __ctype_b_loc();
  do {
    __nptr = pbVar2;
    uVar1 = (*ppuVar3)[*__nptr];
    pbVar2 = __nptr + 1;
  } while ((uVar1 & 0x2000) != 0);
  if (*__nptr != 0) {
    puVar4 = (uint *)__errno_location();
    *puVar4 = uVar1 & 0x2000;
    uVar5 = strtoul((char *)__nptr,(char **)local_24,10);
    if (*puVar4 == 0) {
      puVar9 = *ppuVar3;
      uVar8 = (uint)*local_24[0];
      uVar1 = puVar9[uVar8];
      pbVar2 = local_24[0];
      while ((int)((uint)uVar1 << 0x12) < 0) {
        pbVar2 = pbVar2 + 1;
        uVar8 = (uint)*pbVar2;
        uVar1 = puVar9[uVar8];
      }
      local_24[0] = pbVar2;
      if (uVar8 == 0) {
        iVar6 = 10;
      }
      else {
        pp_Var7 = __ctype_tolower_loc();
        switch((*pp_Var7)[uVar8]) {
        case 0x62:
          iVar6 = 0;
          break;
        default:
          goto switchD_00018388_caseD_63;
        case 0x67:
          iVar6 = 0x1e;
          break;
        case 0x6b:
          iVar6 = 10;
          break;
        case 0x6d:
          iVar6 = 0x14;
        }
        local_24[0] = pbVar2 + 1;
        uVar8 = (uint)pbVar2[1];
        uVar1 = puVar9[uVar8];
        while ((int)((uint)uVar1 << 0x12) < 0) {
          local_24[0] = local_24[0] + 1;
          uVar8 = (uint)*local_24[0];
          uVar1 = puVar9[uVar8];
        }
        if (uVar8 != 0) goto switchD_00018388_caseD_63;
      }
      if ((uVar5 << iVar6) >> iVar6 == uVar5) {
        *param_2 = uVar5 << iVar6;
        return 1;
      }
    }
  }
switchD_00018388_caseD_63:
  FUN_00019fb0("Invalid value for environment variable %s",param_1);
  return 0;
}
