// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000495b4、curl_strequal、curl_maprintf、FUN_0002dbec、strlen，使用字符串 "Host: %s%s%s\r "，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0002ebac
// 地址：0x2ebac
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ebac(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *__s;
  char *pcVar3;
  size_t sVar4;
  undefined *puVar5;
  undefined4 uVar6;
  int iVar7;

  if ((*(byte *)(param_1 + 0xb98) & 2) == 0) {
    (*DAT_00075874)(*(undefined4 *)(param_1 + 0x7e8));
    iVar1 = (*DAT_0007587c)(*(undefined4 *)(param_2 + 0x4c));
    *(int *)(param_1 + 0x7e8) = iVar1;
    if (iVar1 == 0) {
      return 0x1b;
    }
    uVar6 = *(undefined4 *)(*(int *)(param_2 + 0x1b4) + 0x44);
    *(undefined4 *)(param_1 + 0x7ec) = *(undefined4 *)(param_2 + 0x300);
    *(undefined4 *)(param_1 + 0x7f0) = uVar6;
  }
  (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb74));
  *(undefined4 *)(param_1 + 0xb74) = 0;
  pcVar2 = (char *)FUN_000495b4(param_1,&DAT_00058214,4);
  if ((pcVar2 == (char *)0x0) ||
     (((int)((uint)*(byte *)(param_1 + 0xb98) << 0x1e) < 0 &&
      (iVar1 = curl_strequal(*(undefined4 *)(param_1 + 0x7e8),*(undefined4 *)(param_2 + 0x4c)),
      iVar1 == 0)))) {
    iVar1 = *(int *)(param_2 + 0x300);
    iVar7 = *(int *)(*(int *)(param_2 + 0x1b8) + 0x44);
    if (((iVar7 << 0x1e < 0) && (iVar1 == 0x1bb)) || ((iVar7 << 0x1f < 0 && (iVar1 == 0x50)))) {
      if ((int)((uint)*(byte *)(param_2 + 0x1b1) << 0x1c) < 0) {
        puVar5 = &DAT_0005817c;
        pcVar2 = "]";
      }
      else {
        puVar5 = &DAT_00061b48;
        pcVar2 = "";
      }
      iVar1 = curl_maprintf("Host: %s%s%s\r\n",puVar5,*(undefined4 *)(param_2 + 0x4c),pcVar2);
      *(int *)(param_1 + 0xb74) = iVar1;
    }
    else {
      if ((int)((uint)*(byte *)(param_2 + 0x1b1) << 0x1c) < 0) {
        puVar5 = &DAT_0005817c;
        pcVar2 = "]";
      }
      else {
        puVar5 = &DAT_00061b48;
        pcVar2 = "";
      }
      iVar1 = curl_maprintf("Host: %s%s%s:%d\r\n",puVar5,*(undefined4 *)(param_2 + 0x4c),pcVar2,
                            iVar1);
      *(int *)(param_1 + 0xb74) = iVar1;
    }
  }
  else {
    __s = (char *)FUN_0002dbec(pcVar2);
    if (__s == (char *)0x0) {
      return 0x1b;
    }
    if (*__s == '\0') {
      (*DAT_00075874)();
    }
    else {
      if (*__s == '[') {
        sVar4 = strlen(__s);
        memmove(__s,__s + 1,sVar4 - 1);
        pcVar3 = strchr(__s,0x5d);
      }
      else {
        pcVar3 = strchr(__s,0x3a);
      }
      if (pcVar3 != (char *)0x0) {
        *pcVar3 = '\0';
      }
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb78));
      *(char **)(param_1 + 0xb78) = __s;
    }
    iVar1 = strcmp("Host:",pcVar2);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = curl_maprintf("Host:%s\r\n",pcVar2 + 5);
    *(int *)(param_1 + 0xb74) = iVar1;
  }
  if (iVar1 == 0) {
    return 0x1b;
  }
  return 0;
}
