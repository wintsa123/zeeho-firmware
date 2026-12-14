// 功能：实现 UI_set_result：设置、写入或发送数据；调用 strlen、BIO_snprintf、ERR_put_error、ERR_add_error_data、BUF_strlcpy，使用字符串 "%d"，根据条件分支处理，包含循环遍历。
// 名称：UI_set_result
// 地址：0x217eb8
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

int UI_set_result(UI *ui,UI_STRING *uis,char *result)

{
  size_t sVar1;
  char *pcVar2;
  uint uVar3;
  char *__s;
  char *__s_00;
  char acStack_40 [16];
  char acStack_30 [16];

  sVar1 = strlen(result);
  *(uint *)(ui + 0x14) = *(uint *)(ui + 0x14) & 0xfffffffe;
  if (uis == (UI_STRING *)0x0) {
    return -1;
  }
  uVar3 = *(uint *)uis;
  if (uVar3 != 0) {
    if (uVar3 < 3) {
      BIO_snprintf(acStack_40,0xd,"%d",*(int *)(uis + 0x10));
      BIO_snprintf(acStack_30,0xd,"%d",*(int *)(uis + 0x14));
      if ((int)sVar1 < *(int *)(uis + 0x10)) {
        *(uint *)(ui + 0x14) = *(uint *)(ui + 0x14) | 1;
        ERR_put_error(0x28,0x69,0x65,"ui_lib.c",0x33f);
        ERR_add_error_data(5,"You must type in ",acStack_40," to ",acStack_30," characters");
      }
      else {
        if ((int)sVar1 <= *(int *)(uis + 0x14)) {
          if (*(char **)(uis + 0xc) == (char *)0x0) {
            ERR_put_error(0x28,0x69,0x69,"ui_lib.c",0x34e);
            return -1;
          }
          BUF_strlcpy(*(char **)(uis + 0xc),result,*(int *)(uis + 0x14) + 1);
          return 0;
        }
        *(uint *)(ui + 0x14) = *(uint *)(ui + 0x14) | 1;
        ERR_put_error(0x28,0x69,100,"ui_lib.c",0x346);
        ERR_add_error_data(5,"You must type in ",acStack_40," to ",acStack_30," characters");
      }
      return -1;
    }
    if (uVar3 == 3) {
      if (*(undefined1 **)(uis + 0xc) == (undefined1 *)0x0) {
        ERR_put_error(0x28,0x69,0x69,"ui_lib.c",0x35a);
        return -1;
      }
      **(undefined1 **)(uis + 0xc) = 0;
      uVar3 = (uint)(byte)*result;
      if (uVar3 == 0) {
        return 0;
      }
      __s_00 = *(char **)(uis + 0x14);
      do {
        pcVar2 = strchr(__s_00,uVar3);
        if (pcVar2 != (char *)0x0) {
          **(char **)(uis + 0xc) = *__s_00;
          return 0;
        }
        __s = *(char **)(uis + 0x18);
        pcVar2 = strchr(__s,uVar3);
        if (pcVar2 != (char *)0x0) {
          **(char **)(uis + 0xc) = *__s;
          return 0;
        }
        result = result + 1;
        uVar3 = (uint)(byte)*result;
      } while (uVar3 != 0);
    }
  }
  return 0;
}
