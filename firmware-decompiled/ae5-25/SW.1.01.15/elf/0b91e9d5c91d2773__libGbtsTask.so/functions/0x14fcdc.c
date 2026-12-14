// 功能：实现 calc_sbc_frame_len：处理相关业务逻辑；调用 block、LZCOUNT，根据条件分支处理，读写参数对象字段。
// 名称：calc_sbc_frame_len
// 地址：0x14fcdc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

/* WARNING: Removing unreachable block (ram,0x0014fd40) */

void calc_sbc_frame_len(int param_1)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_r4;
  uint uVar4;

  pbVar1 = *(byte **)(param_1 + 0x10);
  uVar3 = (uint)pbVar1[6];
  if (uVar3 < 2) {
    uVar4 = (uint)*pbVar1;
  }
  else {
    uVar4 = 1;
    unaff_r4 = uVar3 - 3;
  }
  uVar2 = uVar4;
  if (1 < uVar3) {
    unaff_r4 = LZCOUNT(unaff_r4);
    uVar2 = (uint)*pbVar1;
  }
  if (uVar3 < 2) {
    uVar3 = 0;
  }
  else {
    uVar3 = unaff_r4 >> 5;
  }
  *(short *)(pbVar1 + 8) =
       (short)((int)(uVar2 * pbVar1[2]) >> 1) + 4 +
       (short)((int)(uVar3 * pbVar1[2] + (uint)pbVar1[3] * uVar4 * pbVar1[1] + 7) >> 3);
  return;
}
