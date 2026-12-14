// 功能：实现 x_StrNCmp：处理相关业务逻辑；调用 ECSDK_MARKUP::x_StrNCmp，操作全局量 LAB_00189098，根据条件分支处理，包含循环遍历。
// 名称：x_StrNCmp
// 地址：0x189044
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::x_StrNCmp(char const*, char const*, int, int) */

int ECSDK_MARKUP::x_StrNCmp(char *param_1,char *param_2,int param_3,int param_4)

{
  byte bVar1;
  bool bVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;

  if (param_4 == 0) {
    if (param_3 == 0) {
      return 0;
    }
    uVar7 = (uint)(byte)*param_1;
    uVar6 = (uint)(byte)*param_2;
    if (uVar6 == uVar7) {
      pbVar5 = (byte *)(param_1 + param_3 + -1);
      do {
        if ((byte *)param_1 == pbVar5) {
          return 0;
        }
        param_1 = param_1 + 1;
        uVar7 = (uint)(byte)*param_1;
        param_2 = param_2 + 1;
        uVar6 = (uint)(byte)*param_2;
      } while (uVar7 == uVar6);
    }
    return uVar7 - uVar6;
  }
  bVar2 = false;
  pbVar5 = (byte *)param_2;
  do {
    while( true ) {
      if (pbVar5 == (byte *)(param_2 + param_3)) {
        return 0;
      }
      pbVar3 = (byte *)(param_1 + 1);
      bVar1 = *param_1;
      uVar6 = (uint)bVar1;
      pbVar4 = pbVar5 + 1;
      uVar7 = (uint)*pbVar5;
      uVar8 = uVar7 - 0x61 & 0xff;
      param_1 = (char *)pbVar3;
      pbVar5 = pbVar4;
      if (uVar6 != uVar7) break;
      if ((bVar1 & 0x80) != 0) {
        bVar2 = true;
      }
    }
    if (bVar2) break;
    if (uVar6 - 0x61 < 0x1a) {
      uVar6 = uVar6 - 0x20 & 0xff;
      if (uVar8 < 0x1a) goto LAB_00189098;
    }
    else {
      if (0x19 < uVar8) break;
LAB_00189098:
      uVar7 = uVar7 - 0x20 & 0xff;
    }
  } while (uVar7 == uVar6);
  return uVar6 - uVar7;
}
