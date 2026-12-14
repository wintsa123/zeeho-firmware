// 功能：实现 roundevenf64：处理相关业务逻辑；根据条件分支处理，使用常量 0x7fffffff、0x432、0x7ff，返回处理结果。
// 名称：roundevenf64
// 地址：0x41f2e3bc
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

uint roundevenf64(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  double in_d0;

  uVar4 = (uint)((ulonglong)in_d0 >> 0x20);
  uVar3 = SUB84(in_d0,0);
  uVar2 = (uVar4 & 0x7fffffff) >> 0x14;
  if (0x432 < uVar2) {
    if (uVar2 == 0x7ff) {
      return SUB84(in_d0 + in_d0,0);
    }
    return uVar3;
  }
  uVar4 = uVar4 & 0x7fffffff;
  if (uVar2 < 0x414) {
    if (uVar2 == 0x413) {
      uVar3 = 0;
      if (((ulonglong)in_d0 & 0x100000000) != 0 || ((ulonglong)in_d0 & 0x7fffffff) != 0) {
        uVar3 = 0;
      }
    }
    else if (uVar2 < 0x3ff) {
      if (uVar2 == 0x3fe) {
        bVar5 = uVar4 == 0x3fe00000;
        if (uVar4 < 0x3fe00001) {
          bVar5 = uVar3 == 0;
        }
        if (!bVar5) {
          return 0;
        }
      }
      uVar3 = 0;
    }
    else {
      uVar3 = 0;
    }
  }
  else {
    iVar1 = 1 << (0x432 - uVar2 & 0xff);
    uVar2 = 1 << (0x433 - uVar2 & 0xff);
    if (((iVar1 - 1U | uVar2) & uVar3) != 0) {
      uVar3 = uVar3 + iVar1;
    }
    uVar3 = uVar3 & -uVar2;
  }
  return uVar3;
}
