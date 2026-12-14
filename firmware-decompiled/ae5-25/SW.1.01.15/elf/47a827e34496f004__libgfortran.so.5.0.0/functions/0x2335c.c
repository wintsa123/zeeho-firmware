// 功能：内部函数：作为内部辅助例程执行数据处理；调用 getenv、__ctype_b_loc、strtol，根据条件分支处理，包含循环遍历。
// 名称：FUN_0002335c
// 地址：0x2335c
// 组件：libgfortran.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_0002335c(undefined4 *param_1)

{
  byte *__nptr;
  ushort **ppuVar1;
  long lVar2;
  byte *pbVar3;
  uint uVar4;
  long *plVar5;

  __nptr = (byte *)getenv((char *)*param_1);
  if (__nptr == (byte *)0x0) {
    return;
  }
  uVar4 = (uint)*__nptr;
  if (uVar4 != 0) {
    ppuVar1 = __ctype_b_loc();
    pbVar3 = __nptr;
    do {
      if ((-1 < (int)((uint)(*ppuVar1)[uVar4] << 0x14)) && (uVar4 != 0x2d || __nptr != pbVar3)) {
        return;
      }
      pbVar3 = pbVar3 + 1;
      uVar4 = (uint)*pbVar3;
    } while (uVar4 != 0);
  }
  plVar5 = (long *)param_1[2];
  lVar2 = strtol((char *)__nptr,(char **)0x0,10);
  *plVar5 = lVar2;
  return;
}
