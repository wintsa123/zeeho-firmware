// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 FUN_ram_02e6869e、builtin_strncpy、FUN_ram_02d1adfc、FUN_ram_02d1adb8、FUN_ram_02ddc4a2，使用字符串 "%s:%d "，并访问全局量 LAB_ram_02d4bfcc，根据条件分支处理。
// 名称：FUN_ram_02d4bbf6
// 地址：0x2d4bbf6
// 组件：eCos
// 反编译器：Ghidra 12.2

undefined4 FUN_ram_02d4bbf6(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  int unaff_gp;
  undefined4 local_6c;
  char local_68 [16];
  undefined4 local_58;
  undefined4 uStack_54;
  undefined2 local_50;
  undefined1 local_4e;
  undefined1 auStack_4d [9];
  undefined4 local_44;
  undefined4 local_40;
  undefined1 auStack_3c [12];

  FUN_ram_02e6869e("%s:%d\n","DI_Open",0xe30);
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_6c = 0;
  builtin_strncpy(local_68,"DI Thread 0",0xc);
  if (*(int *)(unaff_gp + -0x25d8) == 0) {
    FUN_ram_02e6869e("!!!! DIMON_IF_UNINITIALIZED\n");
    return 0xfffffffe;
  }
  FUN_ram_02d1adfc(*(int *)(unaff_gp + -0x25d8),0xffffffff);
  if (*(int *)(unaff_gp + -0x25e0) == 2) {
    FUN_ram_02e6869e("!!!! DIMON_IF_MAXIMUN_INSTANCE_REACHED\n");
    FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x25d8));
    return 0xfffffff9;
  }
  iVar1 = FUN_ram_02ddc4a2("servo_disable_tray_control",unaff_gp + -0x25e4);
  if (iVar1 != 0) {
    FUN_ram_02e6869e("!!!! Get config \"servo_disable_tray_control\" fail\n");
  }
  FUN_ram_02e6869e("[MSG] gServoDisableTrayControl : %d\n",*(undefined4 *)(unaff_gp + -0x25e4));
  puVar2 = (undefined4 *)FUN_ram_02d1b476(0x6c);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_ram_02e6869e("!!!! DIMON_IF_RESOURCE_ALLOCATION_ERROR 01\n");
    FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe58,"DI_Open");
  }
  else {
    FUN_ram_02d10b6c(puVar2,0,0x6c);
    puVar2[8] = 0xb;
    iVar1 = FUN_ram_02d1b476(0x428);
    puVar2[0x16] = iVar1;
    if (iVar1 == 0) {
      FUN_ram_02d1b5be(puVar2);
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe67,"DI_Open");
      pcVar3 = "!!!! DIMON_IF_RESOURCE_ALLOCATION_ERROR 02\n";
    }
    else {
      puVar2[0x15] = iVar1;
      iVar1 = FUN_ram_02d1acd0("DIMON IF Semaphore",1,1,puVar2 + 1);
      if (iVar1 == 0) {
        iVar1 = FUN_ram_02d1acd0("DIMON TaskBlock Semaphore",1,0,puVar2 + 2);
        if (iVar1 == 0) {
          iVar1 = FUN_ram_02d1a40c("DIMON Mutex",puVar2 + 3);
          if (iVar1 == 0) {
            puVar2[7] = param_1;
            puVar6 = puVar2 + 0xb;
            puVar7 = puVar2 + 0x10;
            *(undefined4 **)(unaff_gp + -0x25e8) = puVar2;
            FUN_ram_02d10b6c(puVar6,0,0x14);
            FUN_ram_02d10b6c(puVar7,0,0x14);
            puVar2[0x17] = param_2;
            *(undefined4 *)(puVar2[0x15] + 8) = param_2;
            local_58 = 0x7665642f;
            uStack_54 = 0x6564682f;
            local_50 = 0x302f;
            local_4e = 0;
            FUN_ram_02d10b6c(auStack_4d,0,9);
            local_44 = 0x7369642f;
            local_40 = 0x306163;
            FUN_ram_02d10b6c(auStack_3c,0,0xc);
            *puVar6 = local_58;
            puVar2[0xc] = uStack_54;
            *(undefined1 *)(puVar2 + 0xd) = (undefined1)local_50;
            *puVar7 = local_44;
            *(undefined1 *)(puVar2 + 0x11) = (undefined1)local_40;
            *(undefined1 *)((int)puVar2 + 0x45) = local_40._1_1_;
            *(undefined1 *)((int)puVar2 + 0x46) = local_40._2_1_;
            FUN_ram_02e6869e("\n\nDI Open   MountDeviceName[%s]  MountFSName[%s] \n\n",puVar6,puVar7
                            );
            iVar1 = FUN_ram_02e6e7e8(puVar6,3);
            puVar2[10] = iVar1;
            if (iVar1 < 0) {
              FUN_ram_02e6869e("pstDImonDS->dDevFD = %d\n",iVar1);
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe9f,"DI_Open");
            }
            iVar1 = FUN_ram_02d7518c(puVar2[10],0x3033,&local_6c,1);
            if (iVar1 != 0) {
              FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xea3,"DI_Open");
            }
            FUN_ram_02d10b6c(unaff_gp + 0x7a64,0,0x14);
            iVar1 = FUN_ram_02d7515a(puVar2[10],0x2008,unaff_gp + 0x7a64,1);
            if (iVar1 == 0) {
              iVar1 = 0x12;
              do {
                if (*(char *)(unaff_gp + 0x7a64 + iVar1) != ' ') {
                  *(undefined1 *)(iVar1 + unaff_gp + 0x7a65) = 0;
                  break;
                }
                iVar1 = iVar1 + -1;
              } while (iVar1 != 0);
            }
            else {
              FUN_ram_02d10b6c(unaff_gp + 0x7a64,0,0x14);
            }
            *(int *)(unaff_gp + -0x25e0) = *(int *)(unaff_gp + -0x25e0) + 1;
            iVar1 = 0;
            if (*(int *)(unaff_gp + -0x25d4) != 0) {
              iVar1 = 0;
              if (*(int *)(unaff_gp + -0x25d0) != 0) goto LAB_ram_02d4bfcc;
              iVar1 = 1;
            }
            *(undefined4 **)(unaff_gp + -0x25d4 + iVar1 * 4) = puVar2;
LAB_ram_02d4bfcc:
            iVar5 = puVar2[0x15];
            *param_3 = (int)puVar2;
            *(undefined4 **)(iVar5 + 0xc) = puVar2;
            puVar6 = (undefined4 *)(unaff_gp + 0x7a4c + iVar1 * 0xc);
            *puVar6 = &LAB_ram_02d4a7cc;
            puVar6[1] = puVar2;
            local_68[10] = (char)iVar1 + '0';
            uVar4 = FUN_ram_02d19f98(local_68);
            *puVar2 = uVar4;
            FUN_ram_02d1a0f2();
            FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x25d8));
            FUN_ram_02e6869e("!!!! 111 NOW return\n");
            return 0;
          }
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe1c,"_DIMON_Init_DataStructure");
          FUN_ram_02d1ad52(puVar2[1]);
          uVar4 = puVar2[2];
        }
        else {
          FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe13,"_DIMON_Init_DataStructure");
          uVar4 = puVar2[1];
        }
        FUN_ram_02d1ad52(uVar4);
      }
      else {
        FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe0b,"_DIMON_Init_DataStructure");
      }
      FUN_ram_02d1b5be(puVar2[0x16]);
      puVar2[0x16] = 0;
      puVar2[0x15] = 0;
      FUN_ram_02d1b5be(puVar2);
      FUN_ram_02e6869e("%s(%d):%s(): error!\n","di_daemon.c",0xe78,"DI_Open");
      pcVar3 = "!!!! DIMON_IF_RESOURCE_ALLOCATION_ERROR 03\n";
    }
    FUN_ram_02e6869e(pcVar3);
  }
  FUN_ram_02d1adb8(*(undefined4 *)(unaff_gp + -0x25d8));
  return 0xfffffffd;
}
