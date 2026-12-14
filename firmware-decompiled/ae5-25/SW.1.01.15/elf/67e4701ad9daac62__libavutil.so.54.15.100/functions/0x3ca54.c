// 功能：实现 av_timecode_adjust_ntsc_framenum2：处理相关业务逻辑；调用 FUN_0003e664、FUN_0003e3d0，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：av_timecode_adjust_ntsc_framenum2
// 地址：0x3ca54
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

int av_timecode_adjust_ntsc_framenum2(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;

  if (param_2 == 0x1e) {
    uVar4 = 0x706;
    uVar2 = 0x463e;
    iVar3 = 2;
  }
  else {
    if (param_2 != 0x3c) {
      return param_1;
    }
    uVar4 = 0xe0c;
    uVar2 = 0x8c7c;
    iVar3 = 4;
  }
  uVar5 = FUN_0003e664(param_1,uVar2);
  iVar1 = FUN_0003e3d0((int)((ulonglong)uVar5 >> 0x20) - iVar3,uVar4);
  return iVar3 * iVar1 + param_1 + iVar3 * (int)uVar5 * 9;
}
