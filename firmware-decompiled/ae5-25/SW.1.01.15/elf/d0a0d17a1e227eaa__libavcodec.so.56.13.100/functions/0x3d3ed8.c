// 功能：内部函数：作为内部辅助例程执行数据处理；调用 avpriv_request_sample、avpriv_copy_bits，使用字符串 "Too small input buffer"，并访问全局量 LAB_003d409c，根据条件分支处理。
// 名称：FUN_003d3ed8
// 地址：0x3d3ed8
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003d3ed8(undefined4 *param_1,int *param_2,uint param_3,int param_4)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;

  if (param_4 == 0) {
    uVar1 = param_2[2] & 7;
    param_1[0x2020] = uVar1;
    iVar5 = param_3 + uVar1;
    param_1[0x201f] = uVar1;
    param_1[0x200f] = param_1 + 0x2003;
    param_1[0x2010] = 0x40000;
    param_1[0x200c] = 0x20;
    param_1[0x200d] = param_1 + 3;
    param_1[0x200e] = param_1 + 3;
    param_1[0x200b] = 0;
    if (0x8000 < iVar5 + 8 >> 3 || (int)param_3 < 1) {
LAB_003d409c:
      avpriv_request_sample(*param_1,"Too small input buffer");
      *(undefined1 *)(param_1 + 0x2022) = 1;
      return;
    }
    param_1[0x201f] = iVar5;
    avpriv_copy_bits(param_1 + 0x200b,*param_2 + (param_2[2] >> 3),iVar5,param_2[2],0);
  }
  else {
    if (0x8000 < (int)(param_1[0x201f] + param_3 + 8) >> 3 || (int)param_3 < 1) goto LAB_003d409c;
    param_1[0x201f] = param_1[0x201f] + param_3;
    uVar6 = param_2[2];
    iVar5 = *param_2;
    iVar11 = param_1[0x200b];
    uVar1 = 8 - (uVar6 & 7);
    uVar9 = *(uint *)(iVar5 + (uVar6 >> 3));
    if ((int)param_3 <= (int)uVar1) {
      uVar1 = param_3;
    }
    uVar10 = uVar6 + uVar1;
    if ((uint)param_2[4] <= uVar6 + uVar1) {
      uVar10 = param_2[4];
    }
    param_2[2] = uVar10;
    uVar10 = 0x20 - uVar1;
    uVar7 = param_1[0x200c];
    uVar6 = ((uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 |
             uVar9 >> 0x18) << (uVar6 & 7)) >> (uVar10 & 0xff);
    if ((int)uVar1 < (int)uVar7) {
      uVar10 = -uVar1;
      uVar6 = uVar6 | iVar11 << (uVar1 & 0xff);
    }
    else {
      uVar9 = uVar6 >> (uVar1 - uVar7 & 0xff) | iVar11 << (uVar7 & 0xff);
      *(uint *)param_1[0x200e] =
           uVar9 << 0x18 | (uVar9 >> 8 & 0xff) << 0x10 | (uVar9 >> 0x10 & 0xff) << 8 | uVar9 >> 0x18
      ;
      iVar5 = *param_2;
      param_1[0x200e] = param_1[0x200e] + 4;
    }
    param_3 = param_3 - uVar1;
    param_1[0x200b] = uVar6;
    param_1[0x200c] = uVar7 + uVar10;
    avpriv_copy_bits(param_1 + 0x200b,iVar5 + (param_2[2] >> 3),param_3,param_2[2],param_4);
  }
  puVar8 = param_1 + 3;
  iVar5 = param_2[2];
  if ((int)param_3 < -iVar5) {
    iVar5 = 0;
  }
  else if ((int)param_3 < param_2[4] - iVar5) {
    iVar5 = iVar5 + param_3;
  }
  else {
    iVar5 = iVar5 + (param_2[4] - iVar5);
  }
  param_2[2] = iVar5;
  uVar1 = param_1[0x200c];
  puVar2 = (undefined1 *)param_1[0x200e];
  if ((int)uVar1 < 0x20) {
    iVar5 = param_1[0x200b] << (uVar1 & 0xff);
    puVar3 = puVar2;
    do {
      puVar4 = puVar3 + 1;
      *puVar3 = (char)((uint)iVar5 >> 0x18);
      iVar5 = iVar5 << 8;
      puVar3 = puVar4;
    } while (puVar2 + (0x1f - uVar1 >> 3) + 1 != puVar4);
  }
  uVar1 = param_1[0x201f];
  if (uVar1 < 0x7ffffff8) {
    uVar6 = uVar1 + 8;
    iVar5 = (int)puVar8 + ((int)(uVar1 + 7) >> 3);
  }
  else {
    iVar5 = 0;
    uVar1 = 0;
    puVar8 = (undefined4 *)0x0;
    uVar6 = 8;
  }
  param_1[0x2024] = puVar8;
  param_1[0x2027] = uVar1;
  param_1[0x2028] = uVar6;
  param_1[0x2025] = iVar5;
  uVar1 = param_1[0x2020];
  if (uVar6 <= (uint)param_1[0x2020]) {
    uVar1 = uVar6;
  }
  param_1[0x2026] = uVar1;
  return;
}
