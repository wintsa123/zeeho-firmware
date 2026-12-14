// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memset、FUN_000330bc、av_malloc、FUN_00047770、av_freep，操作全局量 LAB_000bada8_1、DAT_005bd814，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_00031548
// 地址：0x31548
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_00031548(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint in_fpscr;
  double dVar4;
  double dVar5;

  memset(param_1 + 2,0,0x68);
  *param_1 = param_2;
  param_1[1] = param_3;
  if ((param_3 == 0) && (param_2 == 5)) {
    param_1[0x1a] = (uint)&LAB_000bada8_1;
  }
  else {
    FUN_000330bc(param_2 + 2);
    uVar1 = (1 << (param_2 & 0xff)) / 2;
    param_1[0x18] = *(uint *)(&DAT_005bd814 + (param_2 + 2) * 4);
    if (uVar1 < 0x1fffffff) {
      uVar2 = av_malloc(uVar1 << 2);
    }
    else {
      uVar2 = 0;
    }
    param_1[0x19] = uVar2;
    iVar3 = FUN_00047770(param_1 + 2,param_2,param_3 == 1);
    if (iVar3 < 0) {
      av_freep(param_1 + 0x19);
      return 0xffffffff;
    }
    for (iVar3 = 0; iVar3 < (int)uVar1; iVar3 = iVar3 + 1) {
      dVar5 = (double)VectorSignedToFloat(2 << (param_2 & 0xff),(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = (double)VectorSignedToFloat(iVar3 * 2 + 1,(byte)(in_fpscr >> 0x16) & 3);
      dVar4 = sin(dVar4 * (3.141592653589793 / dVar5));
      *(float *)(param_1[0x19] + iVar3 * 4) = (float)(0.5 / dVar4);
    }
    switch(param_3) {
    case 0:
      param_1[0x1a] = 0xbacad;
      break;
    case 1:
      param_1[0x1a] = (uint)&LAB_000babbc_1;
      break;
    case 2:
      param_1[0x1a] = (uint)&LAB_000baad4_1;
      break;
    case 3:
      param_1[0x1a] = (uint)&LAB_000ba9dc_1;
    }
  }
  param_1[0x1b] = (uint)&LAB_000bb978_1;
  return 0;
}
