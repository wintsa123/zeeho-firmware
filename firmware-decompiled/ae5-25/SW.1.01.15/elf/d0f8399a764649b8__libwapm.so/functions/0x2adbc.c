// 功能：实现 WebRtcVad_LogOfEnergy：输出日志或调试信息；调用 WebRtcSpl_Energy，操作全局量 LAB_0002aece、LAB_0002aeac，根据条件分支处理，读写参数对象字段。
// 名称：WebRtcVad_LogOfEnergy
// 地址：0x2adbc
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcVad_LogOfEnergy
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
               short *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  short sVar4;
  short sVar5;
  int local_1c;
  undefined4 uStack_18;

  local_1c = 0;
  uStack_18 = param_3;
  uVar1 = WebRtcSpl_Energy(param_1,param_2,&local_1c,param_4,param_1);
  if ((int)uVar1 < 1) {
    uVar1 = 0;
    *param_5 = 0;
    local_1c = -0xf;
  }
  else {
    if ((uVar1 & 0xffff8000) == 0) {
      iVar3 = 0x10;
    }
    else {
      iVar3 = 0;
    }
    if ((uVar1 << iVar3 & 0xff800000) == 0) {
      iVar3 = iVar3 + 8;
    }
    if ((uVar1 << iVar3 & 0xf8000000) == 0) {
      iVar3 = iVar3 + 4;
    }
    if ((uVar1 << iVar3 & 0xe0000000) == 0) {
      iVar3 = iVar3 + 2;
    }
    if ((uVar1 << iVar3 & 0xc0000000) == 0) {
      iVar3 = iVar3 + 1;
    }
    uVar2 = 0x10 - iVar3;
    local_1c = local_1c + uVar2;
    if ((int)uVar2 < 1) {
      sVar5 = (short)(uVar1 << (iVar3 - 0x10U & 0xff));
    }
    else {
      sVar5 = (short)((int)uVar1 >> (uVar2 & 0xff));
    }
    uVar1 = (uint)sVar5;
    if (uVar1 == 0) {
      iVar3 = 0;
    }
    else {
      if ((uVar1 & 0xffff0000) == 0) {
        if ((uVar1 & 0xff00) == 0) {
          iVar3 = 0x18;
        }
        else {
          iVar3 = 0x10;
        }
      }
      else {
        iVar3 = 0;
      }
      if ((uVar1 << iVar3 & 0xf0000000) == 0) {
        iVar3 = iVar3 + 4;
      }
      if ((uVar1 << iVar3 & 0xc0000000) == 0) {
        iVar3 = iVar3 + 2;
      }
      if (-1 < (int)(uVar1 << iVar3)) {
        iVar3 = iVar3 + 1;
      }
    }
    sVar5 = (short)((short)local_1c * 0x6054 >> 9) +
            (ushort)((((uVar1 << iVar3 & 0x7fffffff) >> 0x15) + (0x1f - iVar3) * 0x400 & 0xffff) *
                     0x6054 >> 0x13);
    if (sVar5 < 0) {
      sVar5 = 0;
    }
    *param_5 = sVar5;
  }
  *param_5 = (short)param_3 + *param_5;
  sVar5 = *param_4;
  if (10 < sVar5) {
    return;
  }
  if (local_1c < 1) {
    if (local_1c == 0) {
      if ((int)uVar1 < 0xb) {
        sVar4 = (short)uVar1;
LAB_0002aece:
        sVar4 = sVar4 + sVar5;
        goto LAB_0002aeac;
      }
    }
    else {
      iVar3 = (int)uVar1 >> (-local_1c & 0xffU);
      if (iVar3 < 0xb) {
        sVar4 = (short)iVar3;
        goto LAB_0002aece;
      }
    }
  }
  sVar4 = sVar5 + 0xb;
LAB_0002aeac:
  *param_4 = sVar4;
  return;
}
