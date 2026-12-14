// 功能：实现 WebRtcSpl_UpsampleBy2：处理相关业务逻辑；根据条件分支处理，包含循环遍历，读写参数对象字段，使用常量 0x400、0xcd4、0xffff。
// 名称：WebRtcSpl_UpsampleBy2
// 地址：0x29010
// 组件：libwapm.so
// 反编译器：Ghidra 12.2

void WebRtcSpl_UpsampleBy2(short *param_1,int param_2,undefined2 *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined2 *local_30;
  short *local_2c;

  iVar2 = param_4[3];
  iVar1 = param_4[7];
  iVar5 = *param_4;
  iVar7 = param_4[6];
  iVar11 = param_4[2];
  iVar8 = param_4[1];
  iVar10 = param_4[5];
  iVar12 = param_4[4];
  local_2c = param_1;
  for (; local_30 = param_3 + 2, 0 < param_2; param_2 = (int)(short)((short)param_2 + -1)) {
    iVar9 = *local_2c * 0x400;
    uVar4 = *local_2c * 0x400 - iVar8;
    iVar6 = ((int)uVar4 >> 0x10) * 0xcd4 + iVar5 + ((uVar4 & 0xffff) * 0xcd4 >> 0x10);
    uVar4 = iVar6 - iVar11;
    iVar8 = ((int)uVar4 >> 0x10) * 0x5f79 + iVar8 + ((uVar4 & 0xffff) * 0x5f79 >> 0x10);
    uVar4 = iVar8 - iVar2;
    iVar2 = ((int)uVar4 >> 0x10) * 0xc178 + iVar11 + ((uVar4 & 0xffff) * 0xc178 >> 0x10);
    iVar5 = iVar2 + 0x200 >> 10;
    if (iVar2 + 0x200 < 0x2000000) {
      if (iVar5 < -0x8000) {
        uVar3 = 0x8000;
      }
      else {
        uVar3 = (undefined2)iVar5;
      }
    }
    else {
      uVar3 = 0x7fff;
    }
    *param_3 = uVar3;
    iVar12 = (iVar9 - iVar10 >> 0x10) * 0x2fa7 + iVar12 +
             ((iVar9 - iVar10 & 0xffffU) * 0x2fa7 >> 0x10);
    uVar4 = iVar12 - iVar7;
    iVar11 = ((int)uVar4 >> 0x10) * 0x925f + iVar10 + ((uVar4 & 0xffff) * 0x925f >> 0x10);
    uVar4 = iVar11 - iVar1;
    iVar1 = ((int)uVar4 >> 0x10) * 0xeb5f + iVar7 + ((uVar4 & 0xffff) * 0xeb5f >> 0x10);
    iVar5 = iVar1 + 0x200 >> 10;
    if (iVar1 + 0x200 < 0x2000000) {
      if (iVar5 < -0x8000) {
        uVar3 = 0x8000;
      }
      else {
        uVar3 = (undefined2)iVar5;
      }
    }
    else {
      uVar3 = 0x7fff;
    }
    param_3[1] = uVar3;
    iVar5 = iVar9;
    iVar7 = iVar11;
    iVar11 = iVar8;
    iVar8 = iVar6;
    iVar10 = iVar12;
    iVar12 = iVar9;
    local_2c = local_2c + 1;
    param_3 = local_30;
  }
  *param_4 = iVar5;
  param_4[1] = iVar8;
  param_4[2] = iVar11;
  param_4[3] = iVar2;
  param_4[4] = iVar12;
  param_4[5] = iVar10;
  param_4[6] = iVar7;
  param_4[7] = iVar1;
  return;
}
