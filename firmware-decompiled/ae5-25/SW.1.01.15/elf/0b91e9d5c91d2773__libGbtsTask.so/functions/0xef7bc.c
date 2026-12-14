// 功能：实现 config_write_not2file：设置、写入或发送数据；调用 ap_is_log_enable、get_log_level、__android_log_print、pthread_mutex_lock、strlen，操作全局量 DAT_002fd634、DAT_00478808，根据条件分支处理，包含循环遍历。
// 名称：config_write_not2file
// 地址：0xef7bc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void config_write_not2file(char *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t sVar4;
  char *__s1;
  undefined4 uVar5;

  iVar1 = __stack_chk_guard;
  uVar5 = 0;
  if (param_2 != (char *)0x0 && param_1 != (char *)0x0) {
    iVar2 = ap_is_log_enable();
    if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
      __android_log_print(4,&DAT_002fd634,0x2fe184,0x2fe108,param_1,param_2);
    }
    iVar2 = 0;
    __s1 = &DAT_00478808;
    pthread_mutex_lock((pthread_mutex_t *)&DAT_004787f0);
    do {
      if (*__s1 == '\0') {
        sVar4 = strlen(param_1);
        if (99 < (int)sVar4) {
          sVar4 = 100;
        }
        memcpy(__s1,param_1,sVar4);
        iVar2 = iVar2 * 0xca;
        *(undefined1 *)((int)&DAT_004787ec + sVar4 + iVar2 + 0x1c) = 0;
        sVar4 = strlen(param_2);
        if (99 < (int)sVar4) {
          sVar4 = 100;
        }
        memcpy(&DAT_0047886d + iVar2,param_2,sVar4);
        *(undefined1 *)((int)&DAT_004787ec + sVar4 + iVar2 + 0x81) = 0;
        pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
        uVar5 = 1;
        DAT_0047a798 = 1;
        goto LAB_000ef886;
      }
      iVar3 = strcmp(__s1,param_1);
      if (iVar3 == 0) {
        iVar3 = strcmp(&DAT_0047886d + iVar2 * 0xca,param_2);
        if (iVar3 == 0) {
          iVar2 = ap_is_log_enable();
          if ((iVar2 != 0) && (iVar2 = get_log_level(), 1 < iVar2)) {
            __android_log_print(4,&DAT_002fd634,0x2fe198,0x2fe108);
          }
          uVar5 = 1;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
        }
        else {
          sVar4 = strlen(param_2);
          if (99 < (int)sVar4) {
            sVar4 = 100;
          }
          memcpy(&DAT_0047886d + iVar2 * 0xca,param_2,sVar4);
          (&DAT_0047886d)[iVar2 * 0xca + sVar4] = 0;
          pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
          uVar5 = 1;
          DAT_0047a798 = 1;
        }
        goto LAB_000ef886;
      }
      iVar2 = iVar2 + 1;
      __s1 = __s1 + 0xca;
    } while (iVar2 != 0x28);
    pthread_mutex_unlock((pthread_mutex_t *)&DAT_004787f0);
  }
LAB_000ef886:
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar5);
  }
  return;
}
