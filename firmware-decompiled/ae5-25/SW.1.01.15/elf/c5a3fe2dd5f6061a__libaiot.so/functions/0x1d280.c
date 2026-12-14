// 功能：实现 aiot_download_send_request：设置、写入或发送数据；调用 strstr、strchr、memcpy、strlen、core_http_setopt，使用字符串 "://"，并访问全局量 DAT_00038f0f，根据条件分支处理。
// 名称：aiot_download_send_request
// 地址：0x1d280
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_download_send_request(int param_1)

{
  char *pcVar1;
  char *__s;
  void *__dest;
  void *__dest_00;
  int iVar2;
  size_t sVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_38;
  undefined *local_34;
  void *local_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  iStack_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_24 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_38 = 0;
  local_30 = (void *)0x0;
  local_34 = &DAT_00038f0f;
  if (param_1 == 0) {
    return -0x91b;
  }
  if (*(int *)(param_1 + 8) == 0) {
    return -0x91c;
  }
  pcVar1 = *(char **)(*(int *)(param_1 + 8) + 8);
  if (pcVar1 == (char *)0x0) {
    return -0x91d;
  }
  puVar5 = *(undefined4 **)(param_1 + 0xc);
  pcVar1 = strstr(pcVar1,"://");
  if (pcVar1 == (char *)0x0) {
    iVar4 = -0x925;
    __dest = (void *)0x0;
    __dest_00 = (void *)0x0;
  }
  else {
    pcVar1 = pcVar1 + 3;
    __s = strchr(pcVar1,0x2f);
    if (__s == (char *)0x0) {
      iVar4 = -0x926;
      __dest = (void *)0x0;
      __dest_00 = (void *)0x0;
    }
    else {
      sVar3 = (int)__s - (int)pcVar1;
      __dest = (void *)(*(code *)*puVar5)(sVar3 + 1,&DAT_00039116);
      if (__dest != (void *)0x0) {
        memcpy(__dest,pcVar1,sVar3);
        *(undefined1 *)((int)__dest + sVar3) = 0;
        pcVar1 = strchr(__s,0x23);
        if (pcVar1 == (char *)0x0) {
          sVar3 = strlen(__s);
        }
        else {
          sVar3 = (int)pcVar1 - (int)__s;
        }
        __dest_00 = (void *)(*(code *)*puVar5)(sVar3 + 1,&DAT_00039116);
        if (__dest_00 != (void *)0x0) {
          memcpy(__dest_00,__s,sVar3);
          *(undefined1 *)((int)__dest_00 + sVar3) = 0;
          iVar4 = core_http_setopt(*(undefined4 *)(param_1 + 0x1c),0,__dest);
          if (((iVar4 == 0) &&
              (iVar4 = core_http_connect(*(undefined4 *)(param_1 + 0x1c)), iVar4 == 0)) &&
             (iVar4 = _download_generate_header_string(param_1,&local_38), iVar4 == 0)) {
            iStack_2c = local_38;
            local_30 = __dest_00;
            iVar2 = core_http_send(*(undefined4 *)(param_1 + 0x1c),&local_34);
            if (iVar2 < 0) {
              *(undefined1 *)(param_1 + 0x18) = 0;
              iVar4 = -0x906;
            }
            else {
              *(undefined1 *)(param_1 + 0x18) = 1;
              aiot_download_report_progress(param_1,*(undefined4 *)(param_1 + 0x2c));
            }
          }
          goto LAB_0001d37c;
        }
        (*(code *)puVar5[1])(__dest);
        __dest = __dest_00;
      }
      iVar4 = -0x201;
      __dest_00 = __dest;
    }
  }
LAB_0001d37c:
  if (local_38 != 0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 4))();
  }
  if (__dest != (void *)0x0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 4))(__dest);
  }
  if (__dest_00 != (void *)0x0) {
    (**(code **)(*(int *)(param_1 + 0xc) + 4))(__dest_00);
  }
  return iVar4;
}
