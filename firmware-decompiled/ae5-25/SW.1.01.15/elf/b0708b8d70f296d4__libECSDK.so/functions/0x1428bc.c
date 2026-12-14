// 功能：实现 utf8pbrk：处理相关业务逻辑；操作全局量 LAB_001428ee，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8pbrk
// 地址：0x1428bc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * utf8pbrk(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;

  if (*param_1 == 0) {
    return (byte *)0x0;
  }
  do {
    bVar1 = *param_2;
    pbVar4 = param_2;
    while (iVar3 = 0, bVar2 = bVar1, bVar1 != 0) {
      while( true ) {
        if ((bVar2 & 0xc0) != 0x80 && iVar3 != 0) {
          return param_1;
        }
        bVar1 = pbVar4[1];
        if (param_1[iVar3] != bVar2) break;
        pbVar4 = pbVar4 + 1;
        iVar3 = iVar3 + 1;
        bVar2 = bVar1;
        if (bVar1 == 0) goto LAB_001428ee;
      }
      pbVar4 = pbVar4 + 1;
      while ((bVar1 & 0xc0) == 0x80) {
        pbVar4 = pbVar4 + 1;
        bVar1 = *pbVar4;
      }
    }
LAB_001428ee:
    if (iVar3 != 0) {
      return param_1;
    }
    do {
      param_1 = param_1 + 1;
    } while ((*param_1 & 0xc0) == 0x80);
    if (*param_1 == 0) {
      return (byte *)0x0;
    }
  } while( true );
}
