// 功能：实现 utf8rchr：处理相关业务逻辑；操作全局量 LAB_0014287c，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：utf8rchr
// 地址：0x1427d8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

byte * utf8rchr(byte *param_1,uint param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  byte abStack_17 [7];

  uVar3 = (uint)*param_1;
  abStack_17[3] = 0;
  if (param_2 == 0) {
    if (uVar3 != 0) {
      do {
        param_1 = param_1 + 1;
      } while (*param_1 != 0);
    }
  }
  else {
    uVar6 = param_2 & 0xff;
    if ((param_2 & 0xffffff80) != 0) {
      if ((param_2 & 0xfffff800) == 0) {
        uVar6 = (param_2 & 0x3fff) >> 6 | 0xc0;
      }
      else if ((param_2 & 0xffff0000) == 0) {
        uVar6 = (param_2 & 0xfffff) >> 0xc | 0xe0;
      }
      else {
        uVar6 = (param_2 & 0x3fffff) >> 0x12 | 0xf0;
      }
    }
    pbVar2 = param_1;
    param_1 = (byte *)0x0;
    while (pbVar5 = pbVar2, uVar3 != 0) {
      pbVar2 = pbVar5;
      if (uVar6 == uVar3) {
        pbVar4 = abStack_17;
        do {
          pbVar2 = pbVar2 + 1;
          bVar1 = *pbVar4;
          uVar3 = (uint)*pbVar2;
          pbVar4 = pbVar4 + 1;
        } while (uVar3 == bVar1);
        if (bVar1 == 0) {
          param_1 = pbVar5;
        }
        else {
          if (uVar3 != 0) {
            pbVar5 = pbVar2;
            goto LAB_0014287c;
          }
        }
      }
      else if (uVar6 == 0) {
        param_1 = pbVar5;
      }
      else {
LAB_0014287c:
        do {
          pbVar5 = pbVar5 + 1;
          uVar3 = (uint)*pbVar5;
        } while ((uVar3 & 0xc0) == 0x80);
        pbVar2 = pbVar5;
      }
    }
  }
  return param_1;
}
