// 功能：实现 pow：处理相关业务逻辑；调用 ABS、NAN、FUN_41f185e0，根据条件分支处理，返回处理结果。
// 名称：pow
// 地址：0x41f17ea0
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x41f17fc2 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

double pow(double __x,double __y)

{
  undefined4 in_fpscr;
  byte bVar1;
  undefined4 uVar2;
  double dVar3;
  undefined4 uVar5;
  double dVar4;
  undefined4 uVar6;

  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  dVar3 = pow(__x,__y);
  uVar5 = (undefined4)((ulonglong)dVar3 >> 0x20);
  uVar2 = SUB84(__x,0);
  dVar4 = (double)CONCAT44(uVar5,uVar2);
  uVar6 = SUB84(__y,0);
  if (1.79769313486232e+308 < ABS(dVar3)) {
    if (_LIB_VERSION != -1) {
      if (ABS(__x) <= 1.79769313486232e+308) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          if (NAN(dVar3)) {
            FUN_41f185e0(uVar2,uVar5,uVar6,0x18);
            return dVar4;
          }
          if (__x == 0.0) {
            if ((char)(bVar1 & 0xf | (byte)(((uint)(__y < 0.0) << 0x1f) >> 0x18) |
                       (byte)(((uint)(__y == 0.0) << 0x1e) >> 0x18) |
                      (byte)(((uint)(0.0 <= __y) << 0x1d) >> 0x18)) < '\0') {
              if ((longlong)__x < 0) {
                if ((longlong)dVar3 < 0) {
                  FUN_41f185e0(uVar2,uVar5,uVar6,0x17);
                  return dVar4;
                }
              }
              FUN_41f185e0(uVar2,uVar5,uVar6,0x2b);
              return dVar4;
            }
          }
          FUN_41f185e0(uVar2,uVar5,uVar6,0x15);
          return dVar4;
        }
      }
    }
  }
  else if (dVar3 == 0.0) {
    if (ABS(__x) <= 1.79769313486232e+308) {
      if (__x != 0.0) {
        if (ABS(__y) <= 1.79769313486232e+308) {
          if (_LIB_VERSION != -1) {
            FUN_41f185e0(uVar2,uVar5,uVar6,0x16);
            return dVar4;
          }
        }
      }
    }
  }
  return dVar3;
}
