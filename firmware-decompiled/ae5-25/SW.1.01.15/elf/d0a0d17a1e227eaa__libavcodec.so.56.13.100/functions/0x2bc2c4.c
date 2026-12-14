// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 memchr、FUN_002bc1e0、av_free、av_dict_set、inflateInit_，使用字符串 "1.2.11"，并访问全局量 LAB_002bc3c4，根据条件分支处理。
// 名称：FUN_002bc2c4
// 地址：0x2bc2c4
// 组件：libavcodec.so.56.13.100
// 反编译器：Ghidra 12.2

undefined4 FUN_002bc2c4(void *param_1,size_t param_2,int param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int local_468;
  int local_464;
  int local_460;
  int local_45c;
  int local_454;
  int iStack_450;
  undefined1 *local_440;
  undefined *local_43c;
  uint local_438;
  int local_428;
  int local_424;

  iVar5 = (int)param_1 + param_2;
  pvVar1 = memchr(param_1,0,param_2);
  if (pvVar1 != (void *)0x0) {
    iVar6 = (int)pvVar1 + 1;
    if (param_3 == 0) {
      iVar5 = iVar5 - iVar6;
      local_460 = iVar6;
LAB_002bc3c4:
      iVar2 = FUN_002bc1e0(param_1,(int)pvVar1 - (int)param_1);
      iVar5 = FUN_002bc1e0(local_460,iVar5);
      if (local_460 != iVar6) {
        av_free(local_460);
      }
      if (iVar2 == 0 || iVar5 == 0) {
        av_free(iVar2);
        av_free(iVar5);
        return 0xfffffff4;
      }
      av_dict_set(param_4,iVar2,iVar5,0xc);
      return 0;
    }
    if (iVar5 != iVar6) {
      local_438 = (uint)*(byte *)((int)pvVar1 + 1);
      iVar6 = (int)pvVar1 + 2;
      if (local_438 == 0) {
        local_440 = &LAB_002bbf9c_1;
        local_43c = &DAT_002bbfc9;
        iVar2 = inflateInit_(&local_460,"1.2.11",0x38);
        if (iVar2 != 0) {
          return 0xdfaba7bb;
        }
        local_45c = iVar5 - iVar6;
        local_460 = iVar6;
        av_bprint_init(&local_428,0,0xffffffff);
        do {
          if (local_45c == 0) break;
          av_bprint_get_buffer(&local_428,1,&local_468,&local_464);
          if (local_464 == 0) {
            uVar4 = 0xfffffff4;
LAB_002bc410:
            inflateEnd(&local_460);
            av_bprint_finalize(&local_428,0);
            return uVar4;
          }
          local_454 = local_468;
          iStack_450 = local_464;
          uVar3 = inflate(&local_460,1);
          if (1 < uVar3) {
            uVar4 = 0xdfaba7bb;
            goto LAB_002bc410;
          }
          local_424 = (local_454 - local_468) + local_424;
        } while (uVar3 != 1);
        inflateEnd(&local_460);
        iVar5 = local_424;
        *(undefined1 *)(local_428 + local_424) = 0;
        av_bprint_finalize(&local_428,&local_460);
        if (local_460 == 0) {
          return 0xfffffff4;
        }
        goto LAB_002bc3c4;
      }
    }
  }
  return 0xbebbb1b7;
}
