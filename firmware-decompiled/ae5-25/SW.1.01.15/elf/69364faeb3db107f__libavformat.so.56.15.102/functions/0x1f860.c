// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strtol、strtod、VectorSignedToFloat、FUN_000adc20，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0001f860
// 地址：0x1f860
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

int FUN_0001f860(char *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  uint in_fpscr;
  double dVar6;
  double dVar7;
  undefined8 uVar8;
  char *local_24;

  lVar1 = strtol(param_1,&local_24,10);
  if ((((param_1 == local_24) || (*local_24 != ':')) || (9 < (byte)local_24[1] - 0x30)) ||
     (pcVar5 = local_24 + 1, lVar2 = strtol(pcVar5,&local_24,10), pcVar4 = local_24,
     pcVar5 == local_24)) {
    iVar3 = 0;
  }
  else {
    if (*local_24 == ':') {
      pcVar5 = local_24 + 1;
      dVar6 = strtod(pcVar5,&local_24);
      if (pcVar5 < local_24) {
        pcVar4 = local_24;
      }
    }
    else {
      dVar6 = 0.0;
    }
    iVar3 = (int)pcVar4 - (int)param_1;
    dVar7 = (double)VectorSignedToFloat(lVar1 * 0xe10 + lVar2 * 0x3c,(byte)(in_fpscr >> 0x16) & 3);
    dVar6 = (dVar7 + dVar6) * 1000000.0;
    uVar8 = FUN_000adc20(SUB84(dVar6,0),(int)((ulonglong)dVar6 >> 0x20));
    *param_2 = uVar8;
  }
  return iVar3;
}
