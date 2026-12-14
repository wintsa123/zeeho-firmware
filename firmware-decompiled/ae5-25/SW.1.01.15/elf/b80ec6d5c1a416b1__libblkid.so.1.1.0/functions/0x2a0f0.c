// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_0002a19e、LAB_0002a11e，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_0002a0f0
// 地址：0x2a0f0
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

uint FUN_0002a0f0(uint param_1,undefined1 *param_2,uint param_3,int param_4,uint param_5)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;

  if (param_5 == 0) {
    uVar2 = 0;
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
    do {
      while (param_1 == 1) {
        if (param_5 < uVar4 + 2) goto LAB_0002a19e;
        uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar4 + 1),*(undefined1 *)(param_4 + uVar4));
LAB_0002a11e:
        uVar3 = (uint)uVar1;
        uVar6 = uVar4 + 1;
        uVar5 = uVar6;
        if (uVar3 < 0xd800 || 1 < param_1) goto LAB_0002a186;
        if ((uVar3 < 0xdc00) && (uVar5 = uVar4 + 3, uVar5 < param_5)) {
          if (param_1 == 1) {
            uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar5),*(undefined1 *)(param_4 + uVar6 + 1));
          }
          else {
            uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar6 + 1),*(undefined1 *)(param_4 + uVar5));
          }
          if (0x3ff < (uVar1 + 0x2400 & 0xffff)) goto LAB_0002a134;
          uVar6 = uVar2 + 4;
          uVar4 = (uint)uVar1 + uVar3 * 0x400 + 0xfca02400;
          if (param_3 <= uVar6) goto LAB_0002a19e;
          param_2[uVar2] = (byte)(uVar4 >> 0x12) | 0xf0;
          param_2[uVar2 + 1] = (byte)((uVar4 & 0x3ffff) >> 0xc) | 0x80;
          param_2[uVar2 + 2] = (byte)((uVar4 & 0xfff) >> 6) | 0x80;
          param_2[uVar2 + 3] = (byte)uVar4 & 0x3f | 0x80;
        }
        else {
LAB_0002a134:
          uVar5 = uVar6;
          uVar6 = uVar2 + 3;
          if (param_3 <= uVar6) goto LAB_0002a19e;
          param_2[uVar2] = (byte)(uVar3 >> 0xc) | 0xe0;
          param_2[uVar2 + 1] = (byte)((uVar3 & 0xfff) >> 6) | 0x80;
          param_2[uVar2 + 2] = (byte)uVar3 & 0x3f | 0x80;
        }
LAB_0002a162:
        uVar4 = uVar5 + 1;
        uVar2 = uVar6;
        if (param_5 <= uVar4) goto LAB_0002a19e;
      }
      if (param_1 == 0) {
        if (uVar4 + 2 <= param_5) {
          uVar1 = CONCAT11(*(undefined1 *)(param_4 + uVar4),*(undefined1 *)(param_4 + uVar4 + 1));
          goto LAB_0002a11e;
        }
        break;
      }
      if (param_1 != 2) {
        return 0;
      }
      uVar3 = (uint)*(byte *)(param_4 + uVar4);
      uVar5 = uVar4;
LAB_0002a186:
      if (uVar3 == 0) {
        param_2 = param_2 + uVar2;
        *param_2 = 0;
        goto LAB_0002a1a0;
      }
      if (0x7f < uVar3) {
        uVar6 = uVar5;
        if (0x7ff < uVar3) goto LAB_0002a134;
        uVar6 = uVar2 + 2;
        if (uVar6 < param_3) {
          param_2[uVar2] = (byte)(uVar3 >> 6) | 0xc0;
          param_2[uVar2 + 1] = (byte)uVar3 & 0x3f | 0x80;
          goto LAB_0002a162;
        }
        break;
      }
      uVar6 = uVar2 + 1;
      if (param_3 <= uVar6) break;
      param_2[uVar2] = (byte)uVar3;
      uVar4 = uVar5 + 1;
      uVar2 = uVar6;
    } while (uVar4 < param_5);
LAB_0002a19e:
    param_2 = param_2 + uVar2;
  }
LAB_0002a1a0:
  *param_2 = 0;
  return uVar2;
}
