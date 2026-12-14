// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_00014e62，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00014e54
// 地址：0x14e54
// 组件：adbd
// 反编译器：Ghidra 12.2

bool FUN_00014e54(byte *param_1,int param_2,char *param_3,int param_4)

{
  bool bVar1;
  byte bVar2;
  byte *pbVar3;
  byte bVar4;

  if (param_1 == (byte *)0x0) {
    if (param_3 == (char *)0x0) {
      return true;
    }
    return *param_3 == '\0';
  }
  bVar4 = *param_1;
  if (bVar4 == 0) {
    bVar1 = true;
    if (param_3 != (char *)0x0) {
      return *param_3 == '\0';
    }
  }
  else {
    pbVar3 = (byte *)(param_2 + -1);
    if (param_3 != (char *)0x0) {
      while( true ) {
        pbVar3 = pbVar3 + 1;
        if (*pbVar3 == 0) break;
        if (*pbVar3 != bVar4) goto LAB_00014e62;
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      }
      pbVar3 = (byte *)(param_3 + -1);
      while( true ) {
        pbVar3 = pbVar3 + 1;
        bVar2 = *pbVar3;
        if (bVar2 == 0) {
          return bVar4 == 0;
        }
        if (((param_4 != 0) && (0x19 < (byte)((bVar2 & 0xdf) + 0xbf))) && (9 < (byte)(bVar2 - 0x30))
           ) {
          bVar2 = 0x5f;
        }
        if (bVar2 != bVar4) break;
        param_1 = param_1 + 1;
        bVar4 = *param_1;
      }
    }
LAB_00014e62:
    bVar1 = false;
  }
  return bVar1;
}
