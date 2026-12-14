// 功能：实现 core_http_send：设置、写入或发送数据；调用 FUN_00033d3c、core_uint2str、core_sprintf、strlen、core_log3，使用字符串 "%s %s HTTP/1.1\r Host: %s\r %sContent-Length:…"，并访问全局量 DAT_00038ed1，根据条件分支处理。
// 名称：core_http_send
// 地址：0x34130
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int core_http_send(int *param_1,int *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  char *pcVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  char *local_50;
  char *local_4c;
  int local_48 [3];
  int local_3c;
  int iStack_38;
  int local_34;
  int iStack_30;
  int *local_2c;

  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2]._0_3_ = 0;
  if ((((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) || (param_2[1] == 0)) || (*param_2 == 0)
     ) {
    iVar2 = -0x101;
  }
  else if (param_1[2] == 0) {
    iVar2 = -0x108;
  }
  else if (param_1[1] == 0) {
    iVar2 = -0x204;
  }
  else if ((char)param_1[0x13] == '\0') {
    iVar2 = -0x109;
  }
  else {
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    FUN_00033d3c();
    core_uint2str(param_2[4],local_48,0);
    local_34 = param_1[2];
    iStack_30 = param_2[2];
    local_3c = *param_2;
    iStack_38 = param_2[1];
    local_50 = (char *)0x0;
    local_2c = local_48;
    iVar2 = core_sprintf(*param_1,&local_50,
                         "%s %s HTTP/1.1\r\nHost: %s\r\n%sContent-Length: %s\r\n\r\n",&local_3c,5,
                         &DAT_00038ed1);
    pcVar1 = local_50;
    if (-1 < iVar2) {
      sVar3 = strlen(local_50);
      pcVar4 = pcVar1;
      pcVar5 = pcVar1;
      while( true ) {
        if (pcVar5 == pcVar1 + sVar3) break;
        if ((*pcVar5 == '\n') && (pcVar5[-1] == '\r')) {
          local_4c = pcVar5 + (1 - (int)pcVar4);
          core_log3(*param_1,0xfffffbf5,"%s %.*s",&DAT_0003c79f,&local_4c,pcVar4);
          pcVar4 = pcVar5 + 1;
        }
        pcVar5 = pcVar5 + 1;
      }
      (**(code **)(*param_1 + 0x30))(param_1[0x16]);
      iVar2 = FUN_00033d78(param_1,local_50,sVar3,param_1[9]);
      (**(code **)(*param_1 + 0x34))(param_1[0x16]);
      (**(code **)(*param_1 + 4))(local_50);
      if (-1 < iVar2) {
        iVar7 = param_2[3];
        if (iVar7 == 0) {
          iVar2 = 0;
        }
        else {
          iVar6 = param_2[4];
          iVar2 = 0;
          if (iVar6 != 0) {
            core_log_hexdump(0xfffffbf4,0x3e,iVar7,iVar6);
            (**(code **)(*param_1 + 0x30))(param_1[0x16]);
            iVar2 = FUN_00033d78(param_1,iVar7,iVar6,param_1[9]);
            (**(code **)(*param_1 + 0x34))(param_1[0x16]);
          }
        }
      }
    }
    FUN_00033d5a(param_1);
  }
  return iVar2;
}
