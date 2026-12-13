// 功能：功能未能确认；检查函数指针 DAT_0002c31c 是否为空。
// 名称：impl_create_codec
// 地址：0x15ffc
// 组件：libbt_extra.so
// 反编译器：Ghidra 12.2

int impl_create_codec(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *param3;

  if (DAT_0002c31c == (code *)0x0) {
    iVar1 = dlopen("media/sda1/audio/lib/libffmpegopusdec.so",2,param_3,param_4,param_4);
    if (iVar1 == 0) {
      param3 = (char *)dlerror();
      printf("%s %s error.error is [%s]\n","bt_audio_mw/audio_track_impl.cpp","call_codec_create",
             param3);
      DAT_0002c318 = (code *)0x0;
      return -1;
    }
    DAT_0002c31c = (code *)dlsym(iVar1,"codecCreate");
    if (DAT_0002c31c == (code *)0x0) {
      DAT_0002c318 = DAT_0002c31c;
      return -1;
    }
  }
  DAT_0002c318 = (code *)(*DAT_0002c31c)(param_1,param_2,param_3,param_4);
  return -(uint)(DAT_0002c318 == (code *)0x0);
}
