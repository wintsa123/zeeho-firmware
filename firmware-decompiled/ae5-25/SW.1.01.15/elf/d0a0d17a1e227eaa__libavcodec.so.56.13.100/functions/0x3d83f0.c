// 功能：内部函数：中止执行流程或报告断言失败；调用 avpriv_request_sample、av_log、put_bits_left、abort、avpriv_copy_bits，使用字符串 "Too small input buffer"，根据条件分支处理，包含循环遍历。
// 名称：FUN_003d83f0
// 地址：0x3d83f0
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

void FUN_003d83f0(undefined4 *param_1,int *param_2,uint param_3,int param_4)

{
  uint uVar1;
  uint *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;

  if (param_4 == 0) {
    uVar1 = param_2[2];
    param_1[0x42ef] = uVar1 & 7;
    param_1[0x42ee] = uVar1 & 7;
    param_1[0x200e] = param_1 + 0x2002;
    uVar12 = 0x20;
    param_1[0x200b] = 0x20;
    puVar2 = param_1 + 2;
    param_1[0x200f] = 0x40000;
    param_1[0x200c] = puVar2;
    param_1[0x200d] = puVar2;
    param_1[0x200a] = 0;
    uVar1 = param_3;
  }
  else {
    uVar12 = param_1[0x200b];
    puVar2 = (uint *)param_1[0x200d];
    uVar1 = (((int)puVar2 + (4 - param_1[0x200c])) * 8 - uVar12) + param_3;
  }
  if (0x8000 < (int)(uVar1 + 8) >> 3 || (int)param_3 < 1) {
    avpriv_request_sample(*param_1,"Too small input buffer");
    *(undefined1 *)(param_1 + 0x42f1) = 1;
    return;
  }
  if ((int)(uVar12 + ((param_1[0x200e] - (int)puVar2) + -4) * 8) < (int)param_3) {
    av_log(0,0,"Assertion %s failed at %s:%d\n","len <= put_bits_left(&s->pb)",
           "libavcodec/wmaprodec.c",0x5d7);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[0x42ee] = param_1[0x42ee] + param_3;
  if (param_4 == 0) {
    avpriv_copy_bits(param_1 + 0x200a,*param_2 + (param_2[2] >> 3));
  }
  else {
    uVar8 = param_2[2];
    iVar10 = param_1[0x200a];
    iVar6 = *param_2;
    uVar1 = 8 - (uVar8 & 7);
    if ((int)param_3 <= (int)uVar1) {
      uVar1 = param_3;
    }
    uVar11 = *(uint *)(iVar6 + (uVar8 >> 3));
    uVar7 = uVar8 + uVar1;
    if ((uint)param_2[4] <= uVar8 + uVar1) {
      uVar7 = param_2[4];
    }
    param_2[2] = uVar7;
    uVar7 = 0x20 - uVar1;
    uVar8 = ((uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
             uVar11 >> 0x18) << (uVar8 & 7)) >> (uVar7 & 0xff);
    if ((int)uVar1 < (int)uVar12) {
      uVar7 = -uVar1;
      uVar8 = uVar8 | iVar10 << (uVar1 & 0xff);
    }
    else {
      uVar11 = uVar8 >> (uVar1 - uVar12 & 0xff) | iVar10 << (uVar12 & 0xff);
      *puVar2 = uVar11 << 0x18 | (uVar11 >> 8 & 0xff) << 0x10 | (uVar11 >> 0x10 & 0xff) << 8 |
                uVar11 >> 0x18;
      iVar6 = *param_2;
      param_1[0x200d] = param_1[0x200d] + 4;
    }
    param_3 = param_3 - uVar1;
    param_1[0x200a] = uVar8;
    param_1[0x200b] = uVar7 + uVar12;
    avpriv_copy_bits(param_1 + 0x200a,iVar6 + (param_2[2] >> 3),param_3);
  }
  iVar6 = param_2[2];
  if ((int)param_3 < -iVar6) {
    iVar6 = 0;
  }
  else if ((int)param_3 < param_2[4] - iVar6) {
    iVar6 = iVar6 + param_3;
  }
  else {
    iVar6 = iVar6 + (param_2[4] - iVar6);
  }
  param_2[2] = iVar6;
  uVar1 = param_1[0x200b];
  puVar3 = (undefined1 *)param_1[0x200d];
  if ((int)uVar1 < 0x20) {
    iVar6 = param_1[0x200a] << (uVar1 & 0xff);
    puVar4 = puVar3;
    do {
      puVar5 = puVar4 + 1;
      *puVar4 = (char)((uint)iVar6 >> 0x18);
      iVar6 = iVar6 << 8;
      puVar4 = puVar5;
    } while (puVar3 + (0x1f - uVar1 >> 3) + 1 != puVar5);
  }
  uVar1 = param_1[0x42ee];
  if (uVar1 < 0x7ffffff8) {
    uVar12 = uVar1 + 8;
    puVar9 = param_1 + 2;
    iVar6 = (int)puVar9 + ((int)(uVar1 + 7) >> 3);
  }
  else {
    iVar6 = 0;
    uVar1 = 0;
    puVar9 = (undefined4 *)0x0;
    uVar12 = 8;
  }
  param_1[0x42f3] = puVar9;
  param_1[0x42f6] = uVar1;
  param_1[0x42f7] = uVar12;
  uVar1 = param_1[0x42ef];
  if (uVar12 <= (uint)param_1[0x42ef]) {
    uVar1 = uVar12;
  }
  param_1[0x42f4] = iVar6;
  param_1[0x42f5] = uVar1;
  return;
}
