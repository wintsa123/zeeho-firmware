// 功能：实现 utf8spn：处理相关业务逻辑；操作全局量 LAB_001429da、LAB_001429d4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8spn
// 地址：0x14299c
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int utf8spn(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  byte bVar5;
  int iVar6;

  iVar6 = 0;
  bVar5 = *param_1;
  do {
    if (bVar5 == 0) {
      return iVar6;
    }
    bVar1 = *param_2;
    pbVar4 = param_2;
    while (iVar3 = 0, bVar2 = bVar1, bVar1 != 0) {
      while( true ) {
        bVar5 = param_1[iVar3];
        if ((bVar2 & 0xc0) != 0x80 && iVar3 != 0) goto LAB_001429da;
        bVar1 = pbVar4[1];
        if (bVar2 != bVar5) break;
        pbVar4 = pbVar4 + 1;
        iVar3 = iVar3 + 1;
        bVar2 = bVar1;
        if (bVar1 == 0) goto LAB_001429d4;
      }
      pbVar4 = pbVar4 + 1;
      while ((bVar1 & 0xc0) == 0x80) {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
      }
    }
LAB_001429d4:
    if (iVar3 == 0) {
      return iVar6;
    }
    bVar5 = param_1[iVar3];
LAB_001429da:
    param_1 = param_1 + iVar3;
    iVar6 = iVar6 + 1;
  } while( true );
}
