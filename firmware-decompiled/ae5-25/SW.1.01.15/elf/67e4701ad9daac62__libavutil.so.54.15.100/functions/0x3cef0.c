// 功能：实现 av_timecode_init_from_string：初始化、分配或创建对象并建立所需关联；调用 __isoc99_sscanf、av_log、FUN_0003e3d0，使用字符串 "%d:%d:%d%c%d"，并访问全局量 LAB_0003d008，根据条件分支处理。
// 名称：av_timecode_init_from_string
// 地址：0x3cef0
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4
av_timecode_init_from_string
          (int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char local_29;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;

  iVar1 = __isoc99_sscanf(param_4,"%d:%d:%d%c%d",&local_28,&local_24,&local_20,&local_29,&local_1c);
  if (iVar1 != 5) {
    av_log(param_5,0x10,"Unable to parse timecode, syntax: hh:mm:ss[:;.]ff\n");
    return 0xbebbb1b7;
  }
  *param_1 = 0;
  param_1[1] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[2] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[3] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[1] = (uint)(local_29 != ':');
  param_1[2] = param_2;
  param_1[3] = param_3;
  if (param_3 == 0 || param_2 == 0) {
    param_1[4] = -1;
    if (local_29 != ':') goto LAB_0003d008;
  }
  else {
    iVar1 = FUN_0003e3d0(param_2 + param_3 / 2,param_3);
    param_1[4] = iVar1;
    if (iVar1 == 0) {
      av_log(param_5,0x10,"Timecode frame rate must be specified\n");
      return 0xffffffea;
    }
    if (local_29 != ':' && (iVar1 != 0x3c && iVar1 != 0x1e)) {
LAB_0003d008:
      av_log(param_5,0x10,"Drop frame is only allowed with 30000/1001 or 60000/1001 FPS\n");
      return 0xffffffea;
    }
    if ((((iVar1 == 0x18) || (iVar1 == 0x19)) || (iVar1 == 0x1e)) ||
       (((iVar1 == 0x30 || (iVar1 == 0x32)) || (iVar1 == 0x3c)))) {
      local_1c = iVar1 * (local_28 * 0xe10 + local_24 * 0x3c + local_20) + local_1c;
      if (local_29 == ':') {
        *param_1 = local_1c;
        return 0;
      }
      local_24 = local_28 * 0x3c + local_24;
      *param_1 = local_1c + local_24 * -2 + (local_24 / 10) * 2;
      return 0;
    }
  }
  av_log(param_5,0x10,"Timecode frame rate %d/%d not supported\n",param_2,param_3);
  return 0xbaa8beb0;
}
