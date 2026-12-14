// 功能：实现 aiot_bootstrap_recv：查询、读取或获取所需数据；调用 FUN_0001b200、FUN_0001b21e、core_http_recv、core_json_value、memset，使用字符串 "port"，并访问全局量 DAT_0003901d，根据条件分支处理。
// 名称：aiot_bootstrap_recv
// 地址：0x1b9b4
// 组件：libaiot.so
// 反编译器：Ghidra 12.2

int aiot_bootstrap_recv(int *param_1)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  code *pcVar5;
  void *__s;
  undefined2 uVar6;
  uint uVar7;
  bool bVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  void *local_50;
  undefined4 local_4c;
  void *local_48;
  undefined4 local_44;
  size_t local_40;
  uint local_3c;
  size_t local_38 [2];
  void *pvStack_30;
  undefined2 local_2c;
  undefined2 uStack_2a;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;

  if (param_1 == (int *)0x0) {
    return -0x101;
  }
  if (param_1[1] == 0) {
    return -0x702;
  }
  if ((char)param_1[0xe] == '\0') {
    return -0x109;
  }
  FUN_0001b200();
  (**(code **)(*param_1 + 0x30))(param_1[0x14]);
  uVar9 = (**(code **)(*param_1 + 8))();
  do {
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    uVar10 = (**(code **)(*param_1 + 8))();
    uVar4 = (uint)((ulonglong)uVar10 >> 0x20);
    bVar8 = uVar4 <= uVar7;
    if (uVar7 == uVar4) {
      bVar8 = (uint)uVar10 <= (uint)uVar9;
    }
    if (bVar8) {
      uVar9 = (**(code **)(*param_1 + 8))();
    }
    uVar10 = (**(code **)(*param_1 + 8))();
    if ((int)((ulonglong)uVar10 >> 0x20) - (int)((ulonglong)uVar9 >> 0x20) !=
        (uint)((uint)uVar10 < (uint)uVar9) || (uint)param_1[0x12] <= (uint)uVar10 - (uint)uVar9) {
      (**(code **)(*param_1 + 0x34))(param_1[0x14]);
      FUN_0001b21e(param_1);
      return -0x408;
    }
    iVar1 = core_http_recv(param_1[1]);
  } while (-1 < iVar1);
  if (iVar1 == -0x402) {
    if ((code *)param_1[0x15] != (code *)0x0) {
      pvStack_30 = (void *)param_1[3];
      local_38[1] = 0;
      (*(code *)param_1[0x15])(param_1,local_38 + 1,param_1[0x17]);
    }
    iVar1 = 0;
    local_50 = (void *)0x0;
    local_4c = 0;
    local_48 = (void *)0x0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38[0] = 0;
    if (param_1[3] == 200) {
      iVar2 = core_json_value(param_1[4],param_1[5],&DAT_0003901d,4,&local_50,&local_40);
      if ((iVar2 < 0) ||
         (iVar2 = core_json_value(param_1[4],param_1[5],"port",4,&local_4c,&local_3c), iVar2 < 0)) {
        iVar1 = -0x704;
        uVar6 = 0;
        __s = (void *)0x0;
      }
      else {
        __s = (void *)(**(code **)*param_1)(local_40 + 1,"Bootstrap");
        if (__s == (void *)0x0) {
          iVar1 = -0x201;
          uVar6 = 0;
        }
        else {
          memset(__s,0,local_40 + 1);
          memcpy(__s,local_50,local_40);
          core_str2uint(local_4c,local_3c & 0xff,&local_44);
          uVar6 = (undefined2)local_44;
          iVar2 = core_json_value(param_1[4],param_1[5],&DAT_00039022,2,&local_48,local_38);
          if ((-1 < iVar2) && (local_38[0] < 0x10)) {
            local_28 = 0;
            local_24 = 0;
            uStack_20 = 0;
            uStack_1c = 0;
            pvVar3 = memcpy(&local_28,local_48,local_38[0]);
            core_global_set_mqtt_backup_ip(*param_1,pvVar3);
          }
        }
      }
    }
    else {
      uVar6 = 0;
      __s = (void *)0x0;
      iVar1 = -0x703;
    }
    (**(code **)(*param_1 + 0x34))(param_1[0x14]);
    if (iVar1 != 0) goto LAB_0001ba80;
    local_38[1] = 0;
    pvStack_30 = (void *)0x0;
    local_2c = 0;
    uStack_2a = 0;
    if ((code *)param_1[0x15] != (code *)0x0) {
      local_38[1] = 1;
      pvStack_30 = __s;
      local_2c = uVar6;
      (*(code *)param_1[0x15])(param_1,local_38 + 1,param_1[0x17]);
    }
    pcVar5 = *(code **)(*param_1 + 4);
  }
  else {
    if (param_1[4] != 0) {
      (**(code **)(*param_1 + 4))();
      param_1[3] = 0;
      param_1[4] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      param_1[5] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      param_1[6] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    }
    __s = (void *)param_1[0x14];
    pcVar5 = *(code **)(*param_1 + 0x34);
  }
  (*pcVar5)(__s);
LAB_0001ba80:
  FUN_0001b21e(param_1);
  return iVar1;
}
