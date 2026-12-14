// 功能：实现 av_opt_is_set_to_default：设置、写入或发送数据；调用 FUN_00025670、strcmp、av_d2q、strlen、FUN_00025928，使用字符串 "Not supported option type: %d, option name: %…"，并访问全局量 LAB_000293f8，按多分支选择处理路径。
// 名称：av_opt_is_set_to_default
// 地址：0x292e4
// 组件：libavutil.so.54.15.100
// 反编译器：Ghidra 12.2

uint av_opt_is_set_to_default(int param_1,undefined4 *param_2)

{
  void *__ptr;
  uint uVar1;
  size_t sVar2;
  int iVar3;
  char *__s2;
  uint uVar4;
  char *pcVar5;
  void *__s1;
  int iVar6;
  int iVar7;
  int local_24;
  undefined8 local_20;

  uVar4 = (uint)(param_1 == 0);
  if (param_2 == (undefined4 *)0x0) {
    uVar4 = 1;
  }
  if (uVar4 != 0) {
    return 0xffffffea;
  }
  iVar7 = param_2[2];
  uVar1 = param_2[3];
  iVar6 = param_1 + iVar7;
  if (uVar1 < 9) {
    switch(uVar1) {
    case 3:
      FUN_00025670(3,param_2 + 4,iVar6,&local_20,0,0);
      return (uint)(*(double *)(param_2 + 4) == local_20);
    case 4:
      FUN_00025670(4,param_2 + 4,iVar6,&local_20,0,0);
      return (uint)(local_20 == (double)(float)*(double *)(param_2 + 4));
    case 5:
      pcVar5 = *(char **)(param_1 + iVar7);
      __s2 = (char *)param_2[4];
      if (__s2 == pcVar5) {
        return 1;
      }
      if (__s2 == (char *)0x0 || pcVar5 == (char *)0x0) {
        return 0;
      }
      iVar6 = strcmp(pcVar5,__s2);
      return (uint)(iVar6 == 0);
    case 6:
      av_d2q((int)*(undefined8 *)(param_2 + 4),&local_20,0x7fffffff);
      iVar7 = *(int *)(param_1 + iVar7);
      if ((longlong)(int)(void *)local_20 * (longlong)*(int *)(iVar6 + 4) !=
          (longlong)iVar7 * (longlong)(int)local_20._4_4_) {
        return 0;
      }
      if (local_20._4_4_ != 0 && *(int *)(iVar6 + 4) != 0) {
        return 1;
      }
      if (iVar7 == 0 || (void *)local_20 == (void *)0x0) {
        return 0;
      }
      return (uint)(iVar7 >> 0x1f == (int)(void *)local_20 >> 0x1f);
    case 7:
      __s1 = *(void **)(param_1 + iVar7);
      pcVar5 = (char *)param_2[4];
      local_20 = 0.0;
      if (__s1 == (void *)0x0) {
        if (pcVar5 == (char *)0x0) {
          return 1;
        }
        if (*pcVar5 == '\0') {
          return 1;
        }
      }
      else if ((pcVar5 != (char *)0x0) && (*pcVar5 == '\0')) {
        return 0;
      }
      sVar2 = strlen(pcVar5);
      if (*(uint *)(iVar6 + 4) != sVar2 >> 1) {
        return 0;
      }
      uVar4 = FUN_00025928(pcVar5,&local_20);
      __ptr = (void *)local_20;
      if (uVar4 == 0) {
        iVar6 = memcmp(__s1,(void *)local_20,local_20._4_4_);
        uVar4 = (uint)(iVar6 == 0);
      }
      av_free(__ptr);
      return uVar4;
    case 8:
      return (uint)(*(int *)(param_1 + iVar7) != 0);
    }
switchD_00029312_default:
    FUN_00025670(uVar1,param_2 + 4,iVar6,0,0,&local_20);
    return (uint)(param_2[5] == local_20._4_4_ && (void *)param_2[4] == (void *)local_20);
  }
  if (uVar1 == 0x50464d54) goto switchD_00029312_default;
  if (uVar1 < 0x50464d55) {
    if (uVar1 == 0x434f4c52) {
      local_20 = (double)((ulonglong)local_20 & 0xffffffff00000000);
      if (param_2[4] != 0) {
        av_parse_color(&local_20,param_2[4],0xffffffff);
      }
      if (((((char)local_20 == *(char *)(param_1 + iVar7)) &&
           (local_20._1_1_ == *(char *)(iVar6 + 1))) && (local_20._2_1_ == *(char *)(iVar6 + 2))) &&
         (local_20._3_1_ == *(char *)(iVar6 + 3))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      return uVar4 ^ 1;
    }
    if (uVar1 < 0x434f4c53) {
      if (uVar1 == 0x80) {
        return 1;
      }
      if (uVar1 != 0x43484c41) goto LAB_000293f8;
    }
    else if (uVar1 != 0x44555220) {
LAB_000293f8:
      av_log(param_1,0x18,"Not supported option type: %d, option name: %s\n",uVar1,*param_2);
      return 0xbaa8beb0;
    }
    goto switchD_00029312_default;
  }
  if (uVar1 != 0x53495a45) {
    if (uVar1 == 0x56524154) {
      if (param_2[4] == 0) {
        return 0;
      }
      local_20._0_4_ = (void *)uVar4;
      local_20._4_4_ = uVar4;
      av_parse_video_rate(&local_20);
      iVar7 = *(int *)(param_1 + iVar7);
      if ((longlong)(int)(void *)local_20 * (longlong)*(int *)(iVar6 + 4) !=
          (longlong)iVar7 * (longlong)(int)local_20._4_4_) {
        return 0;
      }
      if (local_20._4_4_ != 0 && *(int *)(iVar6 + 4) != 0) {
        return 1;
      }
      if (iVar7 == 0 || (void *)local_20 == (void *)0x0) {
        return 0;
      }
      return (uint)(iVar7 >> 0x1f == (int)(void *)local_20 >> 0x1f);
    }
    if (uVar1 != 0x53464d54) goto LAB_000293f8;
    goto switchD_00029312_default;
  }
  pcVar5 = (char *)param_2[4];
  if (pcVar5 != (char *)0x0) {
    iVar3 = strcmp(pcVar5,"none");
    if (iVar3 != 0) {
      uVar4 = av_parse_video_size(&local_24,&local_20,pcVar5);
      if ((int)uVar4 < 0) {
        return uVar4;
      }
      goto LAB_0002957e;
    }
  }
  local_24 = 0;
  local_20._0_4_ = (void *)0x0;
LAB_0002957e:
  if ((*(int *)(param_1 + iVar7) == local_24) && ((void *)*(int *)(iVar6 + 4) == (void *)local_20))
  {
    return 1;
  }
  return 0;
}
