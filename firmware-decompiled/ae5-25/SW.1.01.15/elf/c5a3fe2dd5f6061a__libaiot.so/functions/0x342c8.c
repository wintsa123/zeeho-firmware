// 功能：实现 core_http_recv：查询、读取或获取所需数据；调用 FUN_00033d3c、memset、FUN_00033dd8、core_log2、memcmp，使用字符串 "HTTP/1.1"，并访问全局量 DAT_00038ed1，根据条件分支处理。
// 名称：core_http_recv
// 地址：0x342c8
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

void * core_http_recv(int *param_1)

{
  char *__s;
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  void *__s_00;
  uint uVar4;
  size_t __n;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  size_t __n_00;
  bool bVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  uint local_60;
  uint uStack_5c;
  uint local_40;
  uint local_3c;
  void *local_38;
  undefined4 local_34;
  void *local_30;
  void *local_2c;

  local_40 = 0;
  if (param_1 == (int *)0x0) {
    return (void *)0xfffffeff;
  }
  if (param_1[1] == 0) {
    return (void *)0xfffffdfc;
  }
  if ((char)param_1[0x13] == '\0') {
    return (void *)0xfffffef7;
  }
  FUN_00033d3c();
  uVar6 = param_1[0x18];
  if (uVar6 == 0) {
    (**(code **)(*param_1 + 0x30))(param_1[0x17]);
    uVar7 = param_1[0xd];
    local_3c = uVar6;
    __s = (char *)(**(code **)*param_1)(uVar7,&DAT_00038ed1);
    if (__s != (char *)0x0) {
      memset(__s,0,uVar7);
      uVar10 = (**(code **)(*param_1 + 8))();
      pvVar1 = (void *)0x0;
      local_3c = uVar6;
LAB_0003433a:
      uStack_5c = (uint)((ulonglong)uVar10 >> 0x20);
      local_60 = (uint)uVar10;
      if (local_3c < uVar7) {
        uVar11 = (**(code **)(*param_1 + 8))();
        uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
        bVar9 = uStack_5c <= uVar6;
        if (uVar6 == uStack_5c) {
          bVar9 = local_60 <= (uint)uVar11;
        }
        if (!bVar9) {
          uVar10 = (**(code **)(*param_1 + 8))();
        }
        uStack_5c = (uint)((ulonglong)uVar10 >> 0x20);
        local_60 = (uint)uVar10;
        uVar11 = (**(code **)(*param_1 + 8))();
        if ((int)((ulonglong)uVar11 >> 0x20) - uStack_5c == (uint)((uint)uVar11 < local_60) &&
            (uint)uVar11 - local_60 < (uint)param_1[10]) {
          if (uVar7 < local_3c + 2) {
            pvVar1 = (void *)0xfffffbf7;
          }
          else {
            pvVar1 = (void *)FUN_00033dd8(param_1,__s + local_3c,1,param_1[10]);
            if (-1 < (int)pvVar1) {
              uVar6 = local_3c + 1;
              if (pvVar1 != (void *)0x0) goto LAB_000343a6;
              goto LAB_000343a2;
            }
          }
        }
        else {
          pvVar1 = (void *)0xfffffbf6;
        }
      }
      goto LAB_0003441c;
    }
    pvVar1 = (void *)0xfffffdff;
    goto LAB_00034424;
  }
  goto LAB_0003454e;
LAB_000343a6:
  pcVar8 = __s + local_3c;
  local_3c = uVar6;
  if (*pcVar8 != '\r') goto LAB_0003433a;
  pvVar1 = (void *)FUN_00033dd8(param_1,__s + uVar6,1,param_1[10]);
  if ((int)pvVar1 < 0) goto LAB_0003441c;
  uVar6 = local_3c + 1;
  if (pvVar1 == (void *)0x0) {
LAB_000343a2:
    local_3c = uVar6;
    pvVar1 = (void *)0x0;
    goto LAB_0003433a;
  }
  pcVar8 = __s + local_3c;
  local_3c = uVar6;
  if (*pcVar8 != '\n') goto LAB_0003433a;
  core_log2(*param_1,0xfffffbf3,&DAT_00040edf,&local_3c,__s);
  uVar6 = local_3c;
  if (local_3c == 2) goto LAB_0003441c;
  if ((local_3c < 0xd) || (pvVar2 = (void *)memcmp(__s,"HTTP/1.1 ",9), pvVar2 != (void *)0x0)) {
LAB_00034456:
    uVar6 = 0;
    pcVar8 = __s;
    while (uVar4 = local_3c, uVar6 < local_3c) {
      __n_00 = uVar6 + 1;
      if ((*pcVar8 == ':') && (pcVar8[1] == ' ')) {
        if ((uVar6 == 0xe) && (iVar3 = memcmp(__s,"Content-Length: ",0x10), iVar3 == 0)) {
          core_str2uint(__s + 0x10,uVar4 - 0x12 & 0xff,&local_40);
        }
        uVar4 = local_3c;
        if ((param_1[0x1d] != 0) &&
           (pvVar2 = (void *)(**(code **)*param_1)(__n_00,&DAT_00038ed1), pvVar2 != (void *)0x0)) {
          memset(pvVar2,0,__n_00);
          memcpy(pvVar2,__s,uVar6);
          __n = (uVar4 - uVar6) - 3;
          __s_00 = (void *)(**(code **)*param_1)(__n,&DAT_00038ed1);
          if (__s_00 == (void *)0x0) {
            pcVar5 = *(code **)(*param_1 + 4);
            __s_00 = pvVar2;
          }
          else {
            memset(__s_00,0,__n);
            memcpy(__s_00,pcVar8 + 2,(uVar4 - uVar6) - 4);
            local_34 = 1;
            local_30 = pvVar2;
            local_2c = __s_00;
            (*(code *)param_1[0x1d])(param_1,&local_34,param_1[0x1f]);
            (**(code **)(*param_1 + 4))(pvVar2);
            pcVar5 = *(code **)(*param_1 + 4);
          }
          (*pcVar5)(__s_00);
        }
      }
      uVar6 = __n_00;
      pcVar8 = pcVar8 + 1;
    }
    local_3c = 0;
    memset(__s,0,uVar7);
    goto LAB_0003433a;
  }
  uVar4 = 9;
  do {
    if (9 < (byte)__s[uVar4] - 0x30) break;
    uVar4 = uVar4 + 1;
  } while (uVar6 != uVar4);
  local_38 = pvVar2;
  pvVar1 = (void *)core_str2uint(__s + 9,uVar4 - 9 & 0xff,&local_38);
  if (-1 < (int)pvVar1) {
    if ((code *)param_1[0x1d] != (code *)0x0) {
      local_2c = (void *)0x0;
      local_34 = 0;
      local_30 = local_38;
      (*(code *)param_1[0x1d])(param_1,&local_34,param_1[0x1f]);
    }
    goto LAB_00034456;
  }
  pvVar1 = (void *)0xfffffbff;
LAB_0003441c:
  (**(code **)(*param_1 + 4))(__s);
LAB_00034424:
  (**(code **)(*param_1 + 0x34))(param_1[0x17]);
  if ((int)pvVar1 < 0) goto LAB_00034432;
LAB_0003454e:
  param_1[0x18] = 1;
  if (local_40 == 0 && param_1[0x19] == 0) {
LAB_0003455c:
    pvVar1 = (void *)0xfffffbee;
  }
  else {
    if (local_40 == 0) {
      uVar6 = param_1[0x19] - param_1[0x1a];
      if (uVar6 != 0) goto LAB_0003457a;
    }
    else {
      param_1[0x19] = local_40;
      uVar6 = local_40;
LAB_0003457a:
      uVar7 = param_1[0xe];
      if (uVar6 <= (uint)param_1[0xe]) {
        uVar7 = uVar6;
      }
      pvVar2 = (void *)(**(code **)*param_1)(uVar7,&DAT_00038ed1);
      if (pvVar2 == (void *)0x0) {
        pvVar1 = (void *)0xfffffdff;
        goto LAB_00034432;
      }
      memset(pvVar2,0,uVar7);
      (**(code **)(*param_1 + 0x30))(param_1[0x17]);
      pvVar1 = (void *)FUN_00033dd8(param_1,pvVar2,uVar7,param_1[10]);
      (**(code **)(*param_1 + 0x34))(param_1[0x17]);
      if (0 < (int)pvVar1) {
        core_log_hexdump(0xfffffbf2,0x3c,pvVar2,pvVar1);
        if ((code *)param_1[0x1d] != (code *)0x0) {
          param_1[0x1a] = param_1[0x1a] + (int)pvVar1;
          local_34 = 2;
          local_30 = pvVar2;
          local_2c = pvVar1;
          (*(code *)param_1[0x1d])(param_1,&local_34,param_1[0x1f]);
        }
      }
      (**(code **)(*param_1 + 4))(pvVar2);
      if (pvVar1 != (void *)0xfffffbfe) {
        if (pvVar1 != (void *)0xfffffbee) goto LAB_00034432;
        goto LAB_0003455c;
      }
    }
    pvVar1 = (void *)0xfffffbfe;
  }
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
LAB_00034432:
  FUN_00033d5a(param_1);
  return pvVar1;
}
