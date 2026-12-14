// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、secure_getenv、__ctype_b_loc、__errno_location、strtoul，使用字符串 "Invalid value for environment variable %s"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00017eb4
// 地址：0x17eb4
// 组件：libgomp.so.1.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_00017eb4(char *param_1,ulong *param_2,int param_3,int param_4)

{
  ushort uVar1;
  byte *pbVar2;
  ushort **ppuVar3;
  uint *puVar4;
  ulong uVar5;
  uint uVar6;
  byte *__nptr;
  byte *local_24;

  if (param_4 == 0) {
    pbVar2 = (byte *)getenv(param_1);
  }
  else {
    pbVar2 = (byte *)secure_getenv();
  }
  if (pbVar2 != (byte *)0x0) {
    ppuVar3 = __ctype_b_loc();
    do {
      __nptr = pbVar2;
      uVar1 = (*ppuVar3)[*__nptr];
      pbVar2 = __nptr + 1;
    } while ((uVar1 & 0x2000) != 0);
    if (*__nptr != 0) {
      puVar4 = (uint *)__errno_location();
      *puVar4 = uVar1 & 0x2000;
      uVar5 = strtoul((char *)__nptr,(char **)&local_24,10);
      if ((*puVar4 == 0) && (-param_3 < (int)uVar5)) {
        uVar6 = (uint)*local_24;
        uVar1 = (*ppuVar3)[uVar6];
        while ((int)((uint)uVar1 << 0x12) < 0) {
          local_24 = local_24 + 1;
          uVar6 = (uint)*local_24;
          uVar1 = (*ppuVar3)[uVar6];
        }
        if (uVar6 == 0) {
          *param_2 = uVar5;
          return 1;
        }
      }
    }
    FUN_00019fb0("Invalid value for environment variable %s",param_1);
  }
  return 0;
}
