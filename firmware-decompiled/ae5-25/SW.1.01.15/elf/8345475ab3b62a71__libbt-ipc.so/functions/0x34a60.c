// 功能：按 MAC 地址在已配对设备或 inquiry 发现列表（16 项、跨度 0x30）中查找远程设备并填充输出结构。
// 名称：BTSrv_getRemoteDevice
// 地址：0x34a60
// 组件：libbt-ipc.so
// 反编译器：Ghidra 12.2

undefined4 BTSrv_getRemoteDevice(void *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  size_t __n;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 local_48;
  undefined2 local_44;
  char local_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  undefined3 uStack_30;
  undefined4 uStack_2d;
  undefined4 uStack_29;
  uint uStack_25;

  uVar1 = bd_addr_to_str();
  bw_debug("[IF]\t","%s,%s","BTSrv_getRemoteDevice",uVar1);
  uStack_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_38 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_25 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_40[0] = '\0';
  local_40[1] = '\0';
  local_40[2] = '\0';
  local_40[3] = '\0';
  uStack_34 = uStack_25 & 0xffffff;
  uStack_30 = 0;
  uStack_2d = uStack_3c;
  uStack_29 = uStack_38;
  iVar2 = app_get_paired_device(1,&local_48,local_40,0);
  if ((iVar2 == 0) || (iVar2 = memcmp(param_1,&local_48,6), iVar2 != 0)) {
    puVar6 = inquiry_found_devices;
    iVar2 = memcmp(inquiry_found_devices,param_1,6);
    if (iVar2 != 0) {
      puVar6 = inquiry_found_devices + 0x30;
      iVar2 = memcmp(inquiry_found_devices + 0x30,param_1,6);
      if (iVar2 != 0) {
        puVar6 = inquiry_found_devices + 0x60;
        iVar2 = memcmp(inquiry_found_devices + 0x60,param_1,6);
        if (iVar2 != 0) {
          puVar6 = inquiry_found_devices + 0x90;
          iVar2 = memcmp(inquiry_found_devices + 0x90,param_1,6);
          if (iVar2 != 0) {
            puVar6 = inquiry_found_devices + 0xc0;
            iVar2 = memcmp(inquiry_found_devices + 0xc0,param_1,6);
            if (iVar2 != 0) {
              puVar6 = inquiry_found_devices + 0xf0;
              iVar2 = memcmp(inquiry_found_devices + 0xf0,param_1,6);
              if (iVar2 != 0) {
                puVar6 = inquiry_found_devices + 0x120;
                iVar2 = memcmp(inquiry_found_devices + 0x120,param_1,6);
                if (iVar2 != 0) {
                  puVar6 = inquiry_found_devices + 0x150;
                  iVar2 = memcmp(inquiry_found_devices + 0x150,param_1,6);
                  if (iVar2 != 0) {
                    puVar6 = inquiry_found_devices + 0x180;
                    iVar2 = memcmp(inquiry_found_devices + 0x180,param_1,6);
                    if (iVar2 != 0) {
                      iVar2 = memcmp(inquiry_found_devices + 0x1b0,param_1,6);
                      if (iVar2 == 0) {
                        puVar6 = inquiry_found_devices + 0x1b0;
                      }
                      else {
                        puVar6 = inquiry_found_devices + 0x1e0;
                        iVar2 = memcmp(inquiry_found_devices + 0x1e0,param_1,6);
                        if (iVar2 != 0) {
                          puVar6 = inquiry_found_devices + 0x210;
                          iVar2 = memcmp(inquiry_found_devices + 0x210,param_1,6);
                          if (iVar2 != 0) {
                            puVar6 = inquiry_found_devices + 0x240;
                            iVar2 = memcmp(inquiry_found_devices + 0x240,param_1,6);
                            if (iVar2 != 0) {
                              puVar6 = inquiry_found_devices + 0x270;
                              iVar2 = memcmp(inquiry_found_devices + 0x270,param_1,6);
                              if (iVar2 != 0) {
                                puVar6 = inquiry_found_devices + 0x2a0;
                                iVar2 = memcmp(inquiry_found_devices + 0x2a0,param_1,6);
                                if (iVar2 != 0) {
                                  puVar6 = inquiry_found_devices + 0x2d0;
                                  iVar2 = memcmp(inquiry_found_devices + 0x2d0,param_1,6);
                                  if (iVar2 != 0) {
                                    return 2;
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    puVar7 = (undefined4 *)((int)puVar6 + 0x30);
    do {
      uVar1 = *(undefined4 *)puVar6;
      uVar3 = *(undefined4 *)((int)puVar6 + 4);
      uVar4 = *(undefined4 *)((int)puVar6 + 8);
      uVar5 = *(undefined4 *)((int)puVar6 + 0xc);
      puVar8 = (undefined4 *)((int)puVar6 + 0x10);
      puVar6 = (undefined1 *)((int)puVar6 + 0x10);
      *param_2 = uVar1;
      param_2[1] = uVar3;
      param_2[2] = uVar4;
      param_2[3] = uVar5;
      param_2 = param_2 + 4;
    } while (puVar8 != puVar7);
    return 0;
  }
  *(undefined2 *)(param_2 + 1) = local_44;
  *param_2 = local_48;
  __n = strlen(local_40);
  memcpy((void *)((int)param_2 + 6),local_40,__n);
  uVar1 = app_get_paired_device_cod(1);
  param_2[10] = 2;
  param_2[9] = uVar1;
  iVar2 = hfp_sink_get_connected_device(&local_48);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = memcmp(&local_48,param_1,6);
  if (iVar2 == 0) {
    param_2[0xb] = 2;
    return 0;
  }
  return 0;
}
