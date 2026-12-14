// 功能：实现 av_strtod：处理相关业务逻辑；调用 strtoul、VectorUnsignedToFloat、strtod、pow、VectorSignedToFloat，使用字符串 "Invalid chars \'%s\' at the end of expression…"，并访问全局量 LAB_0001e542，根据条件分支处理。
// 名称：av_strtod
// 地址：0x1e4f4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_strtod(byte *param_1,undefined4 *param_2)

{
  ulong uVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint in_fpscr;
  double dVar5;
  double dVar6;
  byte *local_1c;

  if ((*param_1 == 0x30) && ((param_1[1] | 0x20) == 0x78)) {
    uVar1 = strtoul((char *)param_1,(char **)&local_1c,0x10);
    dVar5 = (double)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
  }
  else {
    dVar5 = strtod((char *)param_1,(char **)&local_1c);
  }
  if (local_1c == param_1) goto LAB_0001e542;
  uVar3 = (uint)*local_1c;
  if (uVar3 == 100) {
    bVar2 = local_1c[1];
    if (bVar2 != 0x42) {
      iVar4 = -1;
      goto LAB_0001e55e;
    }
    dVar5 = pow(10.0,dVar5 / 20.0);
    param_1 = local_1c + 2;
    uVar3 = (uint)local_1c[2];
  }
  else {
    param_1 = local_1c;
    if (uVar3 - 0x45 < 0x36) {
      iVar4 = (int)"Invalid chars \'%s\' at the end of expression \'%s\'\n"[uVar3 + 0xb];
      if (iVar4 == 0) goto LAB_0001e542;
      bVar2 = local_1c[1];
LAB_0001e55e:
      if (bVar2 == 0x69) {
        dVar6 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = pow(2.0,dVar6 / 0.3);
        param_1 = local_1c + 2;
        uVar3 = (uint)local_1c[2];
        dVar5 = dVar5 * dVar6;
      }
      else {
        dVar6 = (double)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        dVar6 = pow(10.0,dVar6);
        param_1 = local_1c + 1;
        uVar3 = (uint)local_1c[1];
        dVar5 = dVar5 * dVar6;
      }
    }
  }
  if (uVar3 == 0x42) {
    dVar5 = dVar5 * 8.0;
    param_1 = param_1 + 1;
  }
LAB_0001e542:
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_1;
  }
  return SUB84(dVar5,0);
}
