// 功能：内部函数：作为内部辅助例程执行数据处理；调用 ERR_put_error，使用字符串 "x_long.c"，并访问全局量 LAB_001d8158，根据条件分支处理。
// 名称：FUN_001d80a0
// 地址：0x1d80a0
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined4
FUN_001d80a0(uint *param_1,byte *param_2,uint param_3,undefined4 param_4,undefined4 param_5,
            int param_6)

{
  byte bVar1;
  ushort uVar2;
  uint3 uVar3;
  uint uVar4;
  int line;
  uint uVar5;
  bool bVar6;

  if (param_3 != 0) {
    bVar1 = *param_2;
    if (bVar1 == 0) {
      uVar4 = param_3 - 1;
      if (4 < (int)uVar4) goto LAB_001d8158;
      if ((int)uVar4 < 1) {
        param_3 = 0;
        goto LAB_001d80fe;
      }
      param_2 = param_2 + 1;
LAB_001d8132:
      param_3 = (uint)*param_2;
      if (uVar4 != 1) {
        uVar2 = CONCAT11(*param_2,param_2[1]);
        param_3 = (uint)uVar2;
        if (uVar4 != 2) {
          uVar3 = CONCAT21(uVar2,param_2[2]);
          param_3 = (uint)uVar3;
          if (uVar4 == 4) {
            param_3 = CONCAT31(uVar3,param_2[3]);
          }
        }
      }
      uVar5 = 0;
    }
    else {
      if (bVar1 == 0xff) {
        uVar4 = param_3 - 1;
        if (4 < (int)uVar4) {
LAB_001d8158:
          line = 0xb7;
          goto LAB_001d815e;
        }
        if ((int)uVar4 < 1) {
          param_3 = 0xffffffff;
          goto LAB_001d80fe;
        }
        param_2 = param_2 + 1;
      }
      else {
        if (4 < (int)param_3) goto LAB_001d8158;
        uVar4 = param_3;
        if ((int)param_3 < 1) {
          uVar4 = 0;
        }
        uVar5 = (uint)(int)(char)bVar1 >> 0x1f;
        bVar6 = (int)param_3 < 1;
        param_3 = uVar4;
        if (bVar6) goto LAB_001d80fa;
        if (-1 < (char)bVar1) goto LAB_001d8132;
      }
      param_3 = (uint)(byte)~*param_2;
      if (uVar4 != 1) {
        uVar2 = CONCAT11(~*param_2,~param_2[1]);
        param_3 = (uint)uVar2;
        if (uVar4 != 2) {
          bVar6 = uVar4 == 4;
          if (bVar6) {
            uVar4 = (uint)param_2[3];
          }
          if (bVar6) {
            uVar4 = ~uVar4 & 0xff;
          }
          param_3 = (uint)CONCAT21(uVar2,~param_2[2]);
          if (bVar6) {
            param_3 = uVar4 | param_3 << 8;
          }
        }
      }
      uVar5 = 1;
    }
LAB_001d80fa:
    if (uVar5 != 0) {
      param_3 = ~param_3;
    }
  }
LAB_001d80fe:
  if (*(uint *)(param_6 + 0x14) != param_3) {
    *param_1 = param_3;
    return 1;
  }
  line = 0xcf;
LAB_001d815e:
  ERR_put_error(0xd,0xa6,0x80,"x_long.c",line);
  return 0;
}
