// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000e44b8、FUN_000e0fd4、IsPowerOfTwo、FUN_000ed68c、FUN_000d39f0，使用字符串 "IsPowerOfTwo(boundary)"，并访问全局量 DAT_00187970，根据条件分支处理。
// 名称：FUN_000416dc
// 地址：0x416dc
// 组件：libasan.so.5.0.0
// 反编译器：Ghidra 12.2

void FUN_000416dc(uint param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;

  if (DAT_00187970 == 0) {
    DAT_00187970 = FUN_000e44b8();
  }
  uVar1 = -DAT_00187970 & param_1;
  if ((DAT_00187970 - 1 & DAT_00187970) != 0) {
    FUN_000e0fd4("IsPowerOfTwo(boundary)");
                    /* WARNING: Subroutine does not return */
    FUN_000ed68c();
  }
  if ((0x1fffffff < uVar1) &&
     ((DAT_0015e9f4 == 0 || uVar1 < DAT_0015e9f4 || (DAT_0015e9f8 < uVar1)))) {
    uVar3 = (DAT_0015e9fc >> 3) + 0x20000001;
    uVar2 = (uint)(0xdffffffe < DAT_0015e9fc >> 3);
    bVar4 = uVar2 == 0;
    if (uVar2 == 0) {
      bVar4 = uVar3 <= uVar1;
    }
    if (DAT_0015e9fc < uVar1) {
      bVar4 = false;
    }
    if (!bVar4) {
      if (DAT_0015ae8a != '\0') {
        return;
      }
      if (DAT_0015e9f4 == 0) {
        if (uVar1 < 0x24000000) {
          return;
        }
      }
      else {
        if (0xe0000000 < DAT_0015e9f4 >> 3 || uVar1 <= (DAT_0015e9f4 >> 3) + 0x1fffffff) {
          if (uVar1 < 0x24000000) {
            return;
          }
          goto LAB_000417d8;
        }
        if ((DAT_0015e9f8 >> 3 < 0xdfffffff && (DAT_0015e9f8 >> 3) + 0x20000001 <= uVar1) &&
           (uVar1 <= DAT_0015e9f4 - 1)) goto LAB_000417d8;
        if (uVar1 < DAT_0015e9f8 + 1) {
          return;
        }
      }
      uVar2 = uVar3 >> 3 | uVar2 << 0x1d;
      if (uVar2 < 0xe0000001 && uVar2 + 0x1fffffff < uVar1) {
        return;
      }
    }
  }
LAB_000417d8:
  uVar2 = ((DAT_00187970 - 1) + param_1 + param_2) - uVar1 & -DAT_00187970;
  if (uVar2 - 1 < 0x400000) {
    FUN_000d39f0(uVar1,uVar2,0,param_4);
    return;
  }
  return;
}
