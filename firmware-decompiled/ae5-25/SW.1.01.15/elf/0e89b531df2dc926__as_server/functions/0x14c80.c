// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000386cc、FUN_0001a2cc、FUN_0003a7c0、exit、std::__cxx11::string::_M_create，使用字符串 "src/AudioService.cpp"，并访问全局量 DAT_0003e11c，根据条件分支处理。
// 名称：FUN_00014c80
// 地址：0x14c80
// 组件：as_server
// 反编译器：Ghidra 12.2

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00014c80(int param_1)

{
  undefined1 **ppuVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  char *pcVar10;
  undefined1 **ppuVar11;
  bool bVar12;
  undefined4 local_154;
  undefined4 local_138;
  undefined4 local_134;
  undefined1 auStack_130 [24];
  undefined1 *local_118;
  undefined4 uStack_114;
  undefined1 local_110 [16];
  undefined1 *local_100;
  undefined4 local_fc;
  undefined1 local_f8 [16];
  int *local_e8;
  int local_e4;
  int local_e0 [4];
  undefined1 *local_d0 [2];
  undefined1 auStack_c8 [16];
  int *local_b8;
  int local_b4;
  int local_b0 [4];
  undefined1 *local_a0 [2];
  undefined1 auStack_98 [16];
  undefined1 *local_88 [2];
  undefined1 auStack_80 [16];
  undefined1 ***local_70;
  undefined1 **local_6c;
  undefined1 **local_68 [4];
  undefined1 *local_58 [2];
  undefined1 auStack_50 [16];
  undefined1 **local_40;
  undefined1 *local_3c;
  undefined1 *local_38 [5];

  FUN_000386cc(auStack_130,"src/AudioService.cpp","initService",0xf2,1,0);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x68) + 8))(*(int **)(param_1 + 0x68),0);
  if (iVar2 == 0) {
    iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x68),5);
    *(int *)(param_1 + 0x9c) = iVar2;
    if (iVar2 == 0) {
      FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0xf7,
                   "NULL!=mInput0Buddy\n");
      goto LAB_00015266;
    }
    iVar2 = (**(code **)(**(int **)(param_1 + 0x6c) + 8))(*(int **)(param_1 + 0x6c),0);
    if (iVar2 == 0) {
      iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x6c),5);
      *(int *)(param_1 + 0xa0) = iVar2;
      if (iVar2 == 0) {
        FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                     0x102,"NULL!=mInput1Buddy\n");
        goto LAB_00015266;
      }
      iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 8))(*(int **)(param_1 + 0x70),0);
      if (iVar2 == 0) {
        iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x70),4);
        *(int *)(param_1 + 0xa4) = iVar2;
        if (iVar2 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x10d,"NULL!=mUplinkBuddy\n");
LAB_00015266:
                    /* WARNING: Subroutine does not return */
          exit(-1);
        }
        iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x74),1);
        *(int *)(param_1 + 0xa8) = iVar2;
        if (iVar2 == 0) {
          FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x116,"NULL!=mMainAudioBuddy\n");
          goto LAB_00015266;
        }
        iVar2 = (**(code **)(**(int **)(param_1 + 0x78) + 8))(*(int **)(param_1 + 0x78),0);
        if (iVar2 == 0) {
          iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x78),2);
          *(int *)(param_1 + 0xac) = iVar2;
          if (iVar2 == 0) {
            FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp","initService"
                         ,0x11b,"NULL!=mAlternativeAudioBuddy\n");
            goto LAB_00015266;
          }
          iVar2 = (**(code **)(**(int **)(param_1 + 0x7c) + 8))(*(int **)(param_1 + 0x7c),0);
          if (iVar2 == 0) {
            iVar2 = FUN_0001a2cc(*(undefined4 *)(param_1 + 0x7c),3);
            *(int *)(param_1 + 0xb0) = iVar2;
            if (iVar2 == 0) {
              FUN_0003a7c0("<4>[%s %s %s %d] BUG: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x126,"NULL!=mAuxiliaryAudioBuddy\n");
              goto LAB_00015266;
            }
            local_58[0] = (undefined1 *)0x2a;
            local_40 = local_38;
            local_40 = (undefined1 **)
                       std::__cxx11::string::_M_create((uint *)&local_40,(uint)local_58);
            local_38[0] = local_58[0];
            pcVar10 = "/usr/local/etc/as_server/server_config.xml";
            ppuVar1 = local_40;
            do {
              ppuVar11 = ppuVar1;
              puVar7 = *(undefined1 **)(pcVar10 + 4);
              puVar8 = *(undefined1 **)(pcVar10 + 8);
              puVar9 = *(undefined1 **)(pcVar10 + 0xc);
              bVar12 = pcVar10 != "s_server/server_config.xml";
              *ppuVar11 = *(undefined1 **)pcVar10;
              ppuVar11[1] = puVar7;
              ppuVar11[2] = puVar8;
              ppuVar11[3] = puVar9;
              pcVar10 = pcVar10 + 0x10;
              ppuVar1 = ppuVar11 + 4;
            } while (bVar12);
            ppuVar11[4] = (undefined1 *)0x666e6f63;
            ppuVar11[5] = (undefined1 *)0x782e6769;
            *(undefined2 *)(ppuVar11 + 6) = 0x6c6d;
            local_3c = local_58[0];
            *(char *)((int)local_40 + (int)local_58[0]) = '\0';
            pvVar3 = operator_new(4);
            FUN_00023ec4(pvVar3,(string *)&local_40);
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            uStack_114 = 0;
            local_110[0] = 0;
            local_fc = 0;
            local_f8[0] = 0;
            local_118 = local_110;
            local_100 = local_f8;
            FUN_00023f9c(pvVar3,(string *)&local_118);
            FUN_00024020(pvVar3,(string *)&local_100);
            FUN_00025160(local_100);
            local_138 = 0xffffffff;
            iVar2 = FUN_000240a4(pvVar3,&local_138);
            if (iVar2 != 0) {
              local_138 = 1;
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x13c,
                           "Use default volume strategy:VOLUME_STRATEGY_BASE_ON_STREAM_TYPE\n");
            }
            local_134 = 0;
            iVar2 = FUN_000240f8(pvVar3,&local_134);
            if (iVar2 != 0) {
              local_134 = 3000;
              FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp",
                           "initService",0x142,"Use default syncDelayMs:%d\n",3000);
            }
            local_40 = (undefined1 **)0x13;
            local_e8 = local_e0;
            local_e8 = (int *)std::__cxx11::string::_M_create((uint *)&local_e8,(uint)&local_40);
            local_e0[0] = (int)local_40;
            *local_e8 = 0x63617274;
            local_e8[1] = 0x705f736b;
            local_e8[2] = 0x65706f72;
            local_e8[3] = 0x2e797472;
            *(undefined2 *)(local_e8 + 4) = 0x6d78;
            *(char *)((int)local_e8 + 0x12) = 'l';
            local_e4 = (int)local_40;
            *(char *)((int)local_e8 + (int)local_40) = '\0';
            std::operator+((string *)local_d0,(string *)&local_118);
            puVar7 = local_d0[0];
            pvVar4 = operator_new(0x30);
            FUN_00029f64(pvVar4,puVar7);
            DAT_00058548 = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            DAT_00058540 = puVar5;
            *puVar5 = &DAT_00056ca0;
            puVar5[1] = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            piVar6 = *(int **)(param_1 + 0xa8);
            iVar2 = *piVar6;
            DAT_00058544 = puVar5;
            *puVar5 = &PTR_LAB_00015690_1_00056cb4;
            puVar5[1] = pvVar4;
            (**(code **)(iVar2 + 0x60))(piVar6,DAT_00058540);
            (**(code **)(**(int **)(param_1 + 0xa8) + 100))(*(int **)(param_1 + 0xa8),DAT_00058544);
            (**(code **)(**(int **)(param_1 + 0xac) + 0x60))(*(int **)(param_1 + 0xac),DAT_00058540)
            ;
            (**(code **)(**(int **)(param_1 + 0xac) + 100))(*(int **)(param_1 + 0xac),DAT_00058544);
            (**(code **)(**(int **)(param_1 + 0xb0) + 0x60))(*(int **)(param_1 + 0xb0),DAT_00058540)
            ;
            (**(code **)(**(int **)(param_1 + 0xb0) + 100))(*(int **)(param_1 + 0xb0),DAT_00058544);
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            DAT_0005854c = puVar5;
            *puVar5 = &PTR_LAB_00015694_1_00056cc8;
            puVar5[1] = pvVar4;
            puVar5 = operator_new(8);
            pvVar4 = DAT_00058548;
            piVar6 = *(int **)(param_1 + 0xb0);
            iVar2 = *piVar6;
            DAT_00058550 = puVar5;
            *puVar5 = &PTR_LAB_00015698_1_00056cdc;
            puVar5[1] = pvVar4;
            (**(code **)(iVar2 + 0x68))(piVar6,DAT_0005854c);
            (**(code **)(**(int **)(param_1 + 0xb0) + 0x6c))(*(int **)(param_1 + 0xb0),DAT_00058550)
            ;
            local_40 = (undefined1 **)0x13;
            local_b8 = local_b0;
            local_b8 = (int *)std::__cxx11::string::_M_create((uint *)&local_b8,(uint)&local_40);
            local_b0[0] = (int)local_40;
            *local_b8 = 0x756c6f76;
            local_b8[1] = 0x705f656d;
            local_b8[2] = 0x65706f72;
            local_b8[3] = 0x2e797472;
            *(undefined2 *)(local_b8 + 4) = 0x6d78;
            *(char *)((int)local_b8 + 0x12) = 'l';
            local_b4 = (int)local_40;
            *(char *)((int)local_b8 + (int)local_40) = '\0';
            std::operator+((string *)local_a0,(string *)&local_118);
            std::operator+((string *)local_88,(string *)&local_100);
            FUN_0002eeb0((string *)local_a0,(string *)local_88,*(undefined4 *)(param_1 + 0x78),
                         *(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
                         *(undefined4 *)(param_1 + 0xb0),local_138,local_134);
            local_40 = (undefined1 **)0x10;
            local_70 = local_68;
            local_70 = (undefined1 ***)
                       std::__cxx11::string::_M_create((uint *)&local_70,(uint)&local_40);
            local_68[0] = local_40;
            *local_70 = (undefined1 **)0x5f707061;
            local_70[1] = (undefined1 **)0x706f7270;
            local_70[3] = (undefined1 **)0x6c6d782e;
            local_70[2] = (undefined1 **)0x79747265;
            local_6c = local_40;
            *(char *)((int)local_70 + (int)local_40) = '\0';
            std::operator+((string *)local_58,(string *)&local_118);
            std::operator+((string *)&local_40,(string *)&local_100);
            FUN_000237d0((string *)local_58,(string *)&local_40,*(undefined4 *)(param_1 + 0x78),
                         local_134);
            FUN_00023f8c(pvVar3);
            operator_delete(pvVar3,4);
            FUN_00035c5c(*(undefined4 *)(param_1 + 0x88));
            if (local_40 != local_38) {
              operator_delete(local_40);
            }
            if (local_58[0] != auStack_50) {
              operator_delete(local_58[0]);
            }
            if (local_70 != local_68) {
              operator_delete(local_70);
            }
            if (local_88[0] != auStack_80) {
              operator_delete(local_88[0]);
            }
            if (local_a0[0] != auStack_98) {
              operator_delete(local_a0[0]);
            }
            if (local_b8 != local_b0) {
              operator_delete(local_b8);
            }
            if (local_d0[0] != auStack_c8) {
              operator_delete(local_d0[0]);
            }
            if (local_e8 != local_e0) {
              operator_delete(local_e8);
            }
            if (local_100 != local_f8) {
              operator_delete(local_100);
            }
            local_154 = 0;
            if (local_118 != local_110) {
              operator_delete(local_118);
            }
            goto LAB_00015134;
          }
          FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x12a,"init auxil sound driver failed\n");
        }
        else {
          FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                       0x11f,"init risc sound driver failed\n");
        }
      }
      else {
        FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",
                     0x111,"init adc0_with_rt with driver failed\n");
      }
    }
    else {
      FUN_0003a7c0("<2>[%s %s %s %d] WRN: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0x106
                   ,"init adc driver failed\n");
    }
  }
  else {
    FUN_0003a7c0("<3>[%s %s %s %d] ERR: ",&DAT_0003e11c,"src/AudioService.cpp","initService",0xfb,
                 "init rawmic driver failed\n");
  }
  local_154 = 0xffffdcd8;
LAB_00015134:
  FUN_000386ec(auStack_130);
  return local_154;
}
