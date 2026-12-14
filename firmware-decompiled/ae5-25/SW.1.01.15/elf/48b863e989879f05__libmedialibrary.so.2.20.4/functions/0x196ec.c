// 功能：实现 playlistValueToStringCallback：中止执行流程或报告断言失败；调用 media_library::playlistValueToStringCallback、__assert_fail、FUN_0001961c、sprintf、strcat，使用字符串 "playlist"，并访问全局量 LAB_00019710，按多分支选择处理路径。
// 名称：playlistValueToStringCallback
// 地址：0x196ec
// 组件：libmedialibrary.so.2.20.4
// 反编译器：Ghidra 12.2

/* media_library::playlistValueToStringCallback(char*, void*, void*, unsigned int, int, int,
   unsigned int) */

undefined4
media_library::playlistValueToStringCallback
          (char *param_1,void *param_2,void *param_3,uint param_4,int param_5,int param_6,
          uint param_7)

{
  char *pcVar1;
  undefined4 uVar2;
  size_t sVar3;
  uint __line;
  ulonglong *puVar4;
  undefined8 uVar5;
  char local_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;

  if (param_2 == (void *)0x0) {
    __line = 0x10d;
    pcVar1 = "playlist";
LAB_00019710:
                    /* WARNING: Subroutine does not return */
    __assert_fail(pcVar1,"mediaLibrary/mediaLibrary/mediaLibraryDB.cpp",__line,
                  "int media_library::playlistValueToStringCallback(char*, void*, void*, unsigned int, int, int, unsigned int)"
                 );
  }
  if (param_1 == (char *)0x0) {
    __line = 0x10e;
    pcVar1 = "buffer";
    goto LAB_00019710;
  }
  switch(param_7) {
  case 0:
    uVar5 = (**(code **)(*(int *)param_2 + 0xc))();
    pcVar1 = " %lld ";
    goto LAB_00019748;
  case 1:
    uVar2 = (**(code **)(*(int *)param_2 + 0x10))();
    FUN_0001961c(param_1,uVar2,param_5);
    return 0;
  case 2:
    uVar5 = (**(code **)(*(int *)param_2 + 0x14))();
    pcVar1 = " %llu  ";
LAB_00019748:
    sprintf(param_1,pcVar1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
    return 0;
  case 3:
    param_6 = (**(code **)(*(int *)param_2 + 0x18))();
    break;
  case 4:
    param_6 = (**(code **)(*(int *)param_2 + 0x1c))();
    break;
  case 5:
    param_6 = (**(code **)(*(int *)param_2 + 0x20))();
    break;
  case 6:
    param_6 = (**(code **)(*(int *)param_2 + 0x24))(param_2);
    break;
  case 7:
    if (param_4 <= (uint)param_6) {
      param_6 = param_4;
    }
    break;
  case 8:
    if (param_3 != (void *)0x0) {
      if (param_4 == 0) {
        return 0;
      }
      pcVar1 = param_1 + 1;
      strcat(param_1,"\'");
      if (param_4 <= (uint)param_6) {
        param_6 = param_4;
      }
      puVar4 = (ulonglong *)((int)param_3 + param_6 * 8);
      for (; puVar4 != param_3; param_3 = (void *)((int)param_3 + 8)) {
        uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_40[0] = '\0';
        local_40[1] = '\0';
        local_40[2] = '\0';
        local_40[3] = '\0';
        local_40[4] = '\0';
        local_40[5] = '\0';
        local_40[6] = '\0';
        local_40[7] = '\0';
        local_30 = 0;
        uStack_2c = uStack_38;
        sprintf(local_40,"%llu,",*(ulonglong *)param_3);
        sVar3 = strlen(local_40);
        strcat(pcVar1,local_40);
        pcVar1 = pcVar1 + sVar3;
      }
      strcat(param_1,"\'");
      return 0;
    }
    if (param_4 == 0) {
      strcat(param_1,"\'\'");
      return 0;
    }
    return 0;
  default:
    __android_log_print(6,"mediaLibraryDB","%s:%d index is error","playlistValueToStringCallback",
                        0x152);
    return 0xffffffff;
  }
  sprintf(param_1," %d  ",param_6);
  return 0;
}
