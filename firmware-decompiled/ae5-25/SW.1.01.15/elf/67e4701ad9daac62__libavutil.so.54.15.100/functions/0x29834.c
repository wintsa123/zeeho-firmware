// 功能：实现 av_parse_video_size：解析输入并执行相应处理流程；调用 strcmp、strtol，使用字符串 "ntsc"，并访问全局量 DAT_00057c28，根据条件分支处理。
// 名称：av_parse_video_size
// 地址：0x29834
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

undefined4 av_parse_video_size(int *param_1,int *param_2,char *param_3)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  long lVar3;
  undefined4 *puVar4;
  long lVar5;
  int iVar6;
  char *local_1c;

  __s1 = "ntsc";
  iVar6 = 0;
  puVar4 = &DAT_00057c28;
  do {
    iVar1 = strcmp(__s1,param_3);
    if (iVar1 == 0) {
      lVar5 = (&DAT_00057c20)[iVar6 * 3];
      lVar3 = (&DAT_00057c24)[iVar6 * 3];
LAB_00029872:
      iVar6 = lVar3;
      if (0 < lVar3) {
        iVar6 = lVar5;
      }
      if (iVar6 < 1) {
LAB_000298b8:
        uVar2 = 0xffffffea;
      }
      else {
        uVar2 = 0;
        *param_1 = lVar5;
        *param_2 = lVar3;
      }
      return uVar2;
    }
    iVar6 = iVar6 + 1;
    if (iVar6 == 0x31) {
      lVar5 = strtol(param_3,&local_1c,10);
      if (*local_1c != '\0') {
        local_1c = local_1c + 1;
      }
      lVar3 = strtol(local_1c,&local_1c,10);
      if (*local_1c != '\0') goto LAB_000298b8;
      goto LAB_00029872;
    }
    __s1 = (char *)*puVar4;
    puVar4 = puVar4 + 3;
  } while( true );
}
