// 功能：实现 MPEG2_Initialize_Reference_IDCT：初始化、分配或创建对象并建立所需关联；调用 VectorSignedToFloat、cos，操作全局量 DAT_00028978，根据条件分支处理，包含循环遍历。
// 名称：MPEG2_Initialize_Reference_IDCT
// 地址：0x141a0
// 组件：libidirectfbimageprovider_mpeg2.so
// 反编译器：Ghidra 12.2

void MPEG2_Initialize_Reference_IDCT(void)

{
  int iVar1;
  double *pdVar2;
  int iVar3;
  double *pdVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  double dVar7;

  dVar5 = 1.0;
  dVar6 = 0.0;
  iVar3 = 0;
  dVar7 = 0.3535533905932738;
  pdVar4 = (double *)&DAT_00028978;
  while( true ) {
    iVar1 = 0;
    pdVar2 = pdVar4;
    while( true ) {
      iVar1 = iVar1 + 1;
      *pdVar2 = dVar7 * dVar5;
      pdVar2 = pdVar2 + 1;
      if (iVar1 == 8) break;
      dVar5 = (double)VectorSignedToFloat(iVar1,(byte)(in_fpscr >> 0x16) & 3);
      dVar5 = cos((dVar5 + 0.5) * dVar6 * 0.39269908169872414);
    }
    iVar3 = iVar3 + 1;
    pdVar4 = pdVar4 + 8;
    if (iVar3 == 8) break;
    dVar7 = 0.5;
    dVar6 = (double)VectorSignedToFloat(iVar3,(byte)(in_fpscr >> 0x16) & 3);
    dVar5 = cos(dVar6 * 0.19634954084936207);
  }
  return;
}
