// 功能：实现 fmaxmagf64：处理相关业务逻辑；调用 ABS、NAN、__issignaling，根据条件分支处理，返回处理结果。
// 名称：fmaxmagf64
// 地址：0x41f3254c
// 组件：libm-2.30.so
// 反编译器：Ghidra 12.2

undefined4 fmaxmagf64(void)

{
  byte bVar1;
  int iVar2;
  char cVar3;
  bool bVar4;
  double in_d0;
  double in_d1;
  double dVar5;
  double dVar6;

  dVar6 = ABS(in_d0);
  dVar5 = ABS(in_d1);
  bVar1 = (byte)(((uint)(dVar6 == dVar5) << 0x1e) >> 0x18);
  cVar3 = -((char)((byte)(((uint)(dVar6 < dVar5) << 0x1f) >> 0x18) | bVar1) >> 7);
  bVar4 = (bool)(bVar1 >> 6);
  if (bVar4 || (bool)cVar3 != (NAN(dVar6) || NAN(dVar5))) {
    if (cVar3 != '\0') {
      return SUB84(in_d1,0);
    }
    if (bVar4 != false) {
      if (in_d0 <= in_d1) {
        in_d0 = in_d1;
      }
      return SUB84(in_d0,0);
    }
    iVar2 = __issignaling();
    if ((iVar2 != 0) || (iVar2 = __issignaling(), iVar2 != 0)) {
      return SUB84(in_d0 + in_d1,0);
    }
    if (NAN(in_d1)) {
    }
    else {
      in_d0 = in_d1;
    }
  }
  return SUB84(in_d0,0);
}
