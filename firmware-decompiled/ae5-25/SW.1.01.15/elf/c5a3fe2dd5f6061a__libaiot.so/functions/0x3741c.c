// 功能：实现 aiot_http_send：设置、写入或发送数据；调用 FUN_00036ef4、core_http_connect、core_sprintf、core_http_send、FUN_00036f12，使用字符串 "/topic%s"，并访问全局量 DAT_00038ed1，根据条件分支处理。
// 名称：aiot_http_send
// 地址：0x3741c
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_http_send(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int local_44 [2];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34;
  char *local_30;
  undefined *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  int iStack_20;
  int local_1c;

  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = (char *)0x0;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    iVar1 = -0x101;
  }
  else if (param_4 == 0) {
    iVar1 = -0x102;
  }
  else if (param_1[0x10] == 0) {
    iVar1 = -0x407;
  }
  else if (*(char *)((int)param_1 + 0x45) == '\0') {
    iVar1 = -0x109;
  }
  else {
    local_44[0] = param_2;
    FUN_00036ef4();
    if (((param_1[1] != 0) && ((char)param_1[0x11] != '\0')) ||
       (iVar1 = core_http_connect(param_1), -1 < iVar1)) {
      iVar1 = core_sprintf(*param_1,&local_3c,"/topic%s",local_44,1,&DAT_00038ed1);
      if (-1 < iVar1) {
        local_34 = param_1[0x10];
        if ((char)param_1[0x11] == '\0') {
          local_30 = "Connection: close\r\n";
        }
        iVar1 = core_sprintf(*param_1,&local_38,
                             "Content-Type: application/octet-stream\r\nPassword: %s\r\n%s",
                             &local_34,2,&DAT_00038ed1);
        if (iVar1 < 0) {
          pcVar3 = *(code **)(*param_1 + 4);
          uVar2 = local_3c;
        }
        else {
          local_2c = &DAT_00038f8b;
          local_28 = local_3c;
          local_24 = local_38;
          iStack_20 = param_3;
          local_1c = param_4;
          iVar1 = core_http_send(param_1,&local_2c);
          (**(code **)(*param_1 + 4))(local_3c);
          pcVar3 = *(code **)(*param_1 + 4);
          uVar2 = local_38;
        }
        (*pcVar3)(uVar2);
      }
    }
    FUN_00036f12(param_1);
  }
  return iVar1;
}
