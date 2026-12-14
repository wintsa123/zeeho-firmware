// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 av_get_packed_sample_fmt、av_mallocz、av_get_planar_sample_fmt、av_get_bytes_per_sample，操作全局量 PTR_LAB_00013398_1_0002ce50、DAT_00014221，按多分支选择处理路径，返回处理结果。
// 名称：FUN_000149fc
// 地址：0x149fc
// 组件：libswresample.so.1.1.100
// 反编译器：Ghidra 12.2

int * FUN_000149fc(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;

  iVar1 = av_get_packed_sample_fmt();
  iVar2 = av_get_packed_sample_fmt(param_2);
  puVar5 = (&PTR_LAB_00013398_1_0002ce50)[iVar2 * 10 + iVar1];
  if ((puVar5 == (undefined *)0x0) || (piVar3 = (int *)av_mallocz(0x20), piVar3 == (int *)0x0)) {
    return (int *)0x0;
  }
  if (param_3 == 1) {
    param_2 = av_get_planar_sample_fmt(param_2);
    param_1 = av_get_planar_sample_fmt(param_1);
  }
  *piVar3 = param_3;
  piVar3[3] = (int)puVar5;
  piVar3[5] = param_4;
  if (param_2 == 5 || param_2 == 0) {
    piVar3[6] = 0x80;
    piVar3[7] = 0;
    if (param_1 != param_2 || param_4 != 0) {
      return piVar3;
    }
  }
  else if (param_1 != param_2 || param_4 != 0) {
    return piVar3;
  }
  uVar4 = av_get_bytes_per_sample(param_2);
  switch(uVar4) {
  case 1:
    piVar3[4] = (int)&DAT_00014221;
    break;
  case 2:
    piVar3[4] = (int)&DAT_00014215;
    break;
  case 4:
    piVar3[4] = (int)&DAT_00014209;
    break;
  case 8:
    piVar3[4] = (int)&DAT_000141fd;
  }
  return piVar3;
}
