// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_001e98a2、LAB_001e98ea，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_001e9858
// 地址：0x1e9858
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

undefined1 FUN_001e9858(byte *param_1,uint param_2,byte *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;

  if (((param_5 & 0x8000) == 0) || (param_2 <= param_4)) {
LAB_001e98a2:
    if (param_4 == param_2) {
      if (param_2 == 0) {
        return 1;
      }
      uVar4 = (uint)*param_1;
      bVar1 = *param_3;
      if (uVar4 != 0) {
        pbVar5 = param_1 + (param_2 - 1);
        do {
          uVar3 = (uint)bVar1;
          uVar2 = uVar3 - 0x41 & 0xff;
          if (uVar4 != uVar3) {
            if (uVar4 - 0x41 < 0x1a) {
              uVar4 = uVar4 + 0x20 & 0xff;
              if (uVar2 < 0x1a) goto LAB_001e98ea;
            }
            else {
              if (0x19 < uVar2) {
                return 0;
              }
LAB_001e98ea:
              uVar3 = uVar3 + 0x20 & 0xff;
            }
            if (uVar3 != uVar4) {
              return 0;
            }
          }
          if (pbVar5 == param_1) {
            return 1;
          }
          param_1 = param_1 + 1;
          uVar4 = (uint)*param_1;
          param_3 = param_3 + 1;
          bVar1 = *param_3;
        } while (uVar4 != 0);
      }
    }
  }
  else if (*param_1 != 0) {
    uVar4 = (param_5 & 0x1f) >> 4;
    if (*param_1 == 0x2e) {
      uVar2 = uVar4;
    }
    else {
      uVar2 = 0;
    }
    if (uVar2 == 0) {
      pbVar5 = param_1 + (param_2 - param_4);
      do {
        param_1 = param_1 + 1;
        param_2 = param_2 - 1;
        if (param_1 == pbVar5) goto LAB_001e98a2;
        if (*param_1 == 0x2e) {
          uVar2 = uVar4;
        }
        else {
          uVar2 = 0;
        }
      } while ((*param_1 != 0) && (uVar2 == 0));
    }
  }
  return 0;
}
