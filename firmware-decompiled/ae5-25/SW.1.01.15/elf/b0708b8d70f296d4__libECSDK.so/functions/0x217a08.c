// 功能：实现 UI_construct_prompt：处理相关业务逻辑；调用 builtin_strncpy、strlen、CRYPTO_malloc、BUF_strlcpy、BUF_strlcat，使用字符串 "Enter"，并访问全局量 LAB_00217aa2，根据条件分支处理。
// 名称：UI_construct_prompt
// 地址：0x217a08
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

char * UI_construct_prompt(UI *ui_method,char *object_desc,char *object_name)

{
  char *pcVar1;
  size_t sVar2;
  size_t sVar3;
  char local_2c [4];
  char local_28 [8];
  char local_20 [12];

  if (*(code **)(*(int *)ui_method + 0x18) != (code *)0x0) {
    pcVar1 = (char *)(**(code **)(*(int *)ui_method + 0x18))();
    return pcVar1;
  }
  local_2c[0] = ':';
  local_2c[1] = '\0';
  builtin_strncpy(local_20,"Enter ",7);
  builtin_strncpy(local_28," for ",6);
  if (object_desc == (char *)0x0) {
LAB_00217aa2:
    pcVar1 = (char *)0x0;
  }
  else {
    sVar2 = strlen(object_desc);
    if (object_name == (char *)0x0) {
      sVar2 = sVar2 + 8;
      pcVar1 = CRYPTO_malloc(sVar2,"ui_lib.c",0x19f);
      if (pcVar1 == (char *)0x0) goto LAB_00217aa2;
      BUF_strlcpy(pcVar1,local_20,sVar2);
      BUF_strlcat(pcVar1,object_desc,sVar2);
    }
    else {
      sVar3 = strlen(object_name);
      sVar2 = sVar2 + sVar3 + 0xd;
      pcVar1 = CRYPTO_malloc(sVar2,"ui_lib.c",0x19f);
      if (pcVar1 == (char *)0x0) goto LAB_00217aa2;
      BUF_strlcpy(pcVar1,local_20,sVar2);
      BUF_strlcat(pcVar1,object_desc,sVar2);
      BUF_strlcat(pcVar1,local_28,sVar2);
      BUF_strlcat(pcVar1,object_name,sVar2);
    }
    BUF_strlcat(pcVar1,local_2c,sVar2);
  }
  return pcVar1;
}
