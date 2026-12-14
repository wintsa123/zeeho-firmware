// 功能：实现 SOBJ_MainRoutine：处理相关业务逻辑；调用 GL_TaskSelfDelete、GL_SemaphoreTake、GL_SemaphoreGive、FUN_0001ac88、__aeabi_uldivmod，使用字符串 "StreamObject"，并访问全局量 LAB_0001b6e6，按多分支选择处理路径。
// 名称：SOBJ_MainRoutine
// 地址：0x1b6c4
// 组件：libpregine.so
// 反编译器：Ghidra 12.2

void SOBJ_MainRoutine(int param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r2;
  uint uVar5;
  uint uVar6;
  int extraout_r3;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  undefined4 uVar12;
  uint *puVar13;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined2 local_70 [4];
  uint local_68;
  int iStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  uint local_58;
  uint uStack_54;
  undefined4 local_34;

  puVar13 = (uint *)(param_1 + 0x23a8);
LAB_0001b6e6:
  bVar14 = false;
joined_r0x0001b6e8:
  if (bVar14) {
    GL_TaskSelfDelete();
    return;
  }
LAB_0001b6ea:
  GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
  iVar9 = *(int *)(param_1 + 4);
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  if (iVar9 != 1) {
    if (iVar9 != 2) goto code_r0x0001b70e;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    iVar9 = *(int *)(param_1 + 0x2314);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    if (iVar9 == 0) {
      piVar10 = (int *)(param_1 + 0x22e8);
      iVar9 = *(int *)(param_1 + 0x22ec);
      if (*piVar10 == 0 && iVar9 == 0) {
LAB_0001bd80:
        iVar9 = FUN_0001ac88(param_1,iVar9,*(undefined4 *)(param_1 + 0x50),
                             *(undefined4 *)(param_1 + 0x54));
      }
      else {
        __aeabi_uldivmod(*piVar10,iVar9,*(undefined4 *)(param_1 + 0x4c),0);
        *piVar10 = extraout_r2;
        *(int *)(param_1 + 0x22ec) = extraout_r3;
        iVar9 = extraout_r3;
        if (extraout_r2 == 0 && extraout_r3 == 0) goto LAB_0001bd80;
        __android_log_print(5,"StreamObject","[SOBJ WARNING] read remainder packet\n");
        iVar9 = FUN_0001ac88(param_1,extraout_r1_00,*piVar10,*(undefined4 *)(param_1 + 0x22ec));
      }
      if (iVar9 == 0) {
        uVar4 = STRM_BUF_GetStreamSize(*(undefined4 *)(param_1 + 0x30));
        if ((*puVar13 != 0 && *puVar13 <= uVar4) && (*(int *)(param_1 + 0x23a0) == 0)) {
          *puVar13 = 0;
          GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x28));
        }
      }
      else if (iVar9 == -0xb) {
        *(undefined4 *)(param_1 + 0x239c) = 1;
      }
      goto LAB_0001b6e6;
    }
    *(undefined4 *)(param_1 + 0x23bc) = 0xf2f;
    strncpy((char *)(param_1 + 0x23c0),"_SOBJ_STATE_ACTIVE_Status_Handle",0x32);
    uVar4 = *(uint *)(param_1 + 0x23f8);
    *(uint *)(param_1 + 0x23f8) = uVar4 + 1;
    *(uint *)(param_1 + 0x23fc) = *(int *)(param_1 + 0x23fc) + (uint)(0xfffffffe < uVar4);
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar4 = *(uint *)(param_1 + 0x2318);
    uVar11 = *(uint *)(param_1 + 0x231c);
    uVar5 = *(uint *)(param_1 + 9000);
    uVar7 = *(uint *)(param_1 + 0x232c);
    uVar2 = *(undefined4 *)(param_1 + 0x2320);
    uVar12 = *(undefined4 *)(param_1 + 0x2324);
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    switch(iVar9) {
    case 4:
      iVar9 = FUN_0001ab10(param_1);
      if (iVar9 == 0) {
        *(undefined4 *)(param_1 + 0x239c) = 0;
        GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        uVar2 = *(undefined4 *)(param_1 + 0x1c);
        *(undefined4 *)(param_1 + 4) = 0;
        goto LAB_0001b7f8;
      }
      break;
    case 5:
      iVar9 = FUN_0001a5d0(param_1,extraout_r1_01,uVar5,uVar7);
      if (iVar9 == 0) {
        uVar4 = *(uint *)(param_1 + 0x678);
        uVar11 = *(uint *)(param_1 + 0x67c);
        bVar15 = uVar7 <= uVar11;
        if (uVar11 == uVar7) {
          bVar15 = uVar5 <= uVar4;
        }
        if (bVar15) {
          *(uint *)(param_1 + 0x658) = uVar4;
          *(uint *)(param_1 + 0x65c) = uVar11;
          uVar5 = uVar4;
          uVar7 = uVar11;
        }
        else {
          uVar4 = *(uint *)(param_1 + 0x670);
          uVar11 = *(uint *)(param_1 + 0x674);
          bVar15 = uVar11 <= uVar7;
          if (uVar7 == uVar11) {
            bVar15 = uVar4 <= uVar5;
          }
          if (bVar15) {
            *(uint *)(param_1 + 0x658) = uVar4;
            *(uint *)(param_1 + 0x65c) = uVar11;
            uVar5 = uVar4;
            uVar7 = uVar11;
          }
          else {
            *(uint *)(param_1 + 0x658) = uVar5;
            *(uint *)(param_1 + 0x65c) = uVar7;
          }
        }
        *(uint *)(param_1 + 0x660) = uVar5;
        *(uint *)(param_1 + 0x664) = uVar7;
        goto LAB_0001bf6a;
      }
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      *(undefined4 *)(param_1 + 0x2350) = 0xfffffffd;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    default:
      __android_log_print(5,"StreamObject","[SOBJ ERR] CMD(%d) is not supported in Active State.\n",
                          iVar9);
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      goto LAB_0001b76e;
    case 7:
      iVar9 = FUN_0001ab10(param_1);
      if (iVar9 == 0) {
        iVar9 = FUN_0001a7a8(param_1);
        if (iVar9 == 0) {
          puVar3 = (uint *)(param_1 + 0x678);
          uVar8 = uVar11;
          uVar6 = uVar4;
          if (uVar11 == 0xffffffff && uVar4 == 0xffffffff) {
            uVar8 = 0;
            uVar6 = 0;
          }
          *puVar3 = uVar6;
          *(uint *)(param_1 + 0x67c) = uVar8;
          FUN_0001aa30(param_1,puVar3,uVar2,uVar12);
          uVar6 = *puVar3;
          uVar8 = *(uint *)(param_1 + 0x67c);
          *(uint *)(param_1 + 0x660) = uVar4;
          *(uint *)(param_1 + 0x664) = uVar11;
          bVar15 = uVar7 <= uVar8;
          if (uVar8 == uVar7) {
            bVar15 = uVar5 <= uVar6;
          }
          if (bVar15) {
            *(uint *)(param_1 + 0x658) = uVar6;
            *(uint *)(param_1 + 0x65c) = uVar8;
            uVar5 = uVar6;
            uVar7 = uVar8;
          }
          else {
            uVar4 = *(uint *)(param_1 + 0x670);
            uVar11 = *(uint *)(param_1 + 0x674);
            bVar15 = uVar11 <= uVar7;
            if (uVar7 == uVar11) {
              bVar15 = uVar4 <= uVar5;
            }
            if (bVar15) {
              *(uint *)(param_1 + 0x658) = uVar4;
              *(uint *)(param_1 + 0x65c) = uVar11;
              uVar5 = uVar4;
              uVar7 = uVar11;
            }
            else {
              *(uint *)(param_1 + 0x658) = uVar5;
              *(uint *)(param_1 + 0x65c) = uVar7;
            }
          }
          *(uint *)(param_1 + 0x660) = uVar5;
          *(uint *)(param_1 + 0x664) = uVar7;
          goto LAB_0001bf6a;
        }
LAB_0001c270:
        GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        *(undefined4 *)(param_1 + 4) = 0;
        GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
        GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        *(undefined4 *)(param_1 + 0x2350) = 0xffffffff;
        GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
        goto LAB_0001b786;
      }
      break;
    case 8:
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 4) = 1;
      goto LAB_0001be78;
    case 9:
      iVar9 = *(int *)(param_1 + 0x23a4);
      if (*(int *)((int)&gSOBJ_Instance + iVar9 * 4) == 0) {
        __android_log_print(5,"StreamObject","[SOBJ ERR] Give Back Wrong Instance ID\n");
      }
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)((int)&gSOBJ_Instance + iVar9 * 4) = 0;
      GL_SemaphoreTake(uVar2,0xffffffff);
      bVar14 = true;
      *(undefined4 *)(param_1 + 0x2350) = 0;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    case 10:
      iVar9 = FUN_0001ab10(param_1);
      if (iVar9 == 0) {
        iVar9 = FUN_0001a7a8(param_1);
        if (iVar9 != 0) goto LAB_0001c270;
        if (uVar11 + 1 == 0 && uVar4 == 0xffffffff) {
          uVar7 = 0;
          uVar5 = 0;
        }
        else {
          uVar7 = uVar11;
          uVar5 = uVar4;
        }
        *(uint *)(param_1 + 0x678) = uVar5;
        *(uint *)(param_1 + 0x67c) = uVar7;
        FUN_0001aa30(param_1,uVar11 + 1,uVar2,uVar12);
        *(uint *)(param_1 + 0x660) = uVar4;
        *(uint *)(param_1 + 0x664) = uVar11;
        *(uint *)(param_1 + 0x658) = uVar4;
        *(uint *)(param_1 + 0x65c) = uVar11;
        GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
        *(undefined4 *)(param_1 + 4) = 1;
        GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
        goto LAB_0001bf6a;
      }
      break;
    case 0xb:
    case 0xd:
    case 0x18:
    case 0x19:
      goto switchD_0001be28_caseD_b;
    case 0xe:
      if (uVar11 == 0xffffffff && uVar4 == 0xffffffff) {
        uVar7 = 0;
        uVar5 = 0;
      }
      else {
        uVar7 = uVar11;
        uVar5 = uVar4;
      }
      *(uint *)(param_1 + 0x678) = uVar5;
      *(uint *)(param_1 + 0x67c) = uVar7;
      FUN_0001aa30(param_1,extraout_r1_01,uVar2,uVar12);
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(uint *)(param_1 + 0x660) = uVar4;
      *(uint *)(param_1 + 0x664) = uVar11;
      *(uint *)(param_1 + 0x658) = uVar4;
      *(uint *)(param_1 + 0x65c) = uVar11;
      goto LAB_0001bf6e;
    case 0xf:
      if (uVar11 == 0xffffffff && uVar4 == 0xffffffff) {
        uVar4 = 0;
        uVar11 = 0;
      }
      *(uint *)(param_1 + 0x678) = uVar4;
      *(uint *)(param_1 + 0x67c) = uVar11;
      goto LAB_0001bf6a;
    case 0x10:
      FUN_0001aa30(param_1,extraout_r1_01,uVar2,uVar12);
LAB_0001bf6a:
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
LAB_0001bf6e:
      GL_SemaphoreTake(uVar2,0xffffffff);
      *(undefined4 *)(param_1 + 0x2350) = 0;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    case 0x15:
      if (*(int *)(param_1 + 0x239c) == 1) goto switchD_0001be28_caseD_b;
      __android_log_print(5,"StreamObject",
                          "[SOBJ ERR] VOD driver is not stop. Please retry to check.\n");
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      *(undefined4 *)(param_1 + 0x2350) = 0xfffffff8;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    case 0x17:
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 0x2410) = *(undefined4 *)(param_1 + 0x2348);
LAB_0001be78:
      GL_SemaphoreGive(uVar2);
switchD_0001be28_caseD_b:
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      *(undefined4 *)(param_1 + 0x2350) = 0;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    }
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xfffffffe;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    goto LAB_0001b786;
  }
  pvVar1 = memset(local_70,0,0x48);
  GL_QueueReceive(*(undefined4 *)(param_1 + 0x18),pvVar1,0x48,0xffffffff);
  switch(local_70[0]) {
  case 1:
    uVar4 = *(uint *)(param_1 + 0x660);
    uVar5 = *(uint *)(param_1 + 0x664);
    bVar15 = uVar5 <= *(uint *)(param_1 + 0x674);
    if (*(uint *)(param_1 + 0x674) == uVar5) {
      bVar15 = uVar4 <= *(uint *)(param_1 + 0x670);
    }
    if (bVar15) {
      uVar7 = *(uint *)(param_1 + 0x67c);
      bVar15 = uVar7 <= uVar5;
      if (uVar5 == uVar7) {
        bVar15 = *(uint *)(param_1 + 0x678) <= uVar4;
      }
      if (bVar15) {
        iVar9 = FUN_0001a5d0(param_1,extraout_r1,*(undefined4 *)(param_1 + 0x658),
                             *(undefined4 *)(param_1 + 0x65c));
        if (iVar9 == 0) goto LAB_0001bcb4;
      }
      else {
        __android_log_print(5,"StreamObject",
                            "[SOBJ ERR] psobj->input_media.read_ptr(%llu) < psobj->input_media.start_ptr(%llu)\n"
                            ,uVar7,uVar4,uVar5,*(uint *)(param_1 + 0x678),uVar7);
      }
      goto LAB_0001bc24;
    }
LAB_0001bcb4:
    *(undefined4 *)(param_1 + 0x23b0) = local_34;
    *(undefined4 *)(param_1 + 0x239c) = 0;
    *(undefined8 *)(param_1 + 0x22f0) = 0;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 4) = 2;
LAB_0001bc6e:
    GL_SemaphoreGive(uVar2);
LAB_0001bbfc:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  default:
    __android_log_print(5,"StreamObject","[SOBJ ERR] CMD(%d) is not supported in Stop State.\n");
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xfffffffc;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 4:
    iVar9 = FUN_0001ab10(param_1);
    if (iVar9 == 0) {
      *(undefined4 *)(param_1 + 0x239c) = 0;
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      uVar2 = *(undefined4 *)(param_1 + 0x1c);
      *(undefined4 *)(param_1 + 4) = 0;
      goto LAB_0001bc6e;
    }
LAB_0001bcec:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xfffffffe;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 5:
    iVar9 = FUN_0001a5d0(param_1,extraout_r1,local_58,uStack_54);
    if (iVar9 == 0) {
LAB_0001bbbc:
      uVar4 = *(uint *)(param_1 + 0x678);
      uVar5 = *(uint *)(param_1 + 0x67c);
      bVar15 = uStack_54 <= uVar5;
      if (uVar5 == uStack_54) {
        bVar15 = local_58 <= uVar4;
      }
      if (bVar15) {
LAB_0001bbd2:
        *(uint *)(param_1 + 0x658) = uVar4;
        *(uint *)(param_1 + 0x65c) = uVar5;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x670);
        uVar5 = *(uint *)(param_1 + 0x674);
        bVar15 = uVar5 <= uStack_54;
        if (uStack_54 == uVar5) {
          bVar15 = uVar4 <= local_58;
        }
        if (bVar15) goto LAB_0001bbd2;
        *(uint *)(param_1 + 0x658) = local_58;
        *(uint *)(param_1 + 0x65c) = uStack_54;
        uVar4 = local_58;
        uVar5 = uStack_54;
      }
      *(uint *)(param_1 + 0x660) = uVar4;
      *(uint *)(param_1 + 0x664) = uVar5;
      *(undefined8 *)(param_1 + 0x22e8) = 0;
      *(undefined4 *)(param_1 + 0x22e0) = 0;
      goto LAB_0001bbfc;
    }
    goto LAB_0001bc24;
  case 6:
    iVar9 = FUN_0001a5d0(param_1,extraout_r1,local_58,uStack_54);
    if (iVar9 == 0) {
      STRM_BUF_Reset(*(undefined4 *)(param_1 + 0x30));
      goto LAB_0001bbbc;
    }
LAB_0001bc24:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xfffffffd;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 7:
    iVar9 = FUN_0001ab10(param_1);
    if (iVar9 != 0) goto LAB_0001bcec;
    uVar16 = FUN_0001a7a8(param_1);
    if ((int)uVar16 == 0) {
      iVar9 = iStack_64;
      uVar4 = local_68;
      if (iStack_64 == -1 && local_68 == 0xffffffff) {
        uVar4 = 0;
        iVar9 = 0;
      }
      *(uint *)(param_1 + 0x678) = uVar4;
      *(int *)(param_1 + 0x67c) = iVar9;
      puVar3 = (uint *)FUN_0001aa30(param_1,(int)((ulonglong)uVar16 >> 0x20),local_60,uStack_5c);
      uVar4 = *(uint *)(param_1 + 0x678);
      uVar5 = *(uint *)(param_1 + 0x67c);
      bVar15 = uStack_54 <= uVar5;
      if (uVar5 == uStack_54) {
        bVar15 = local_58 <= uVar4;
      }
      if (bVar15) {
        puVar3 = (uint *)(param_1 + 0x658);
      }
      *(uint *)(param_1 + 0x660) = local_68;
      *(int *)(param_1 + 0x664) = iStack_64;
      if (bVar15) {
        *puVar3 = uVar4;
        puVar3[1] = uVar5;
      }
      else {
        uVar4 = *(uint *)(param_1 + 0x670);
        uVar5 = *(uint *)(param_1 + 0x674);
        bVar15 = uVar5 <= uStack_54;
        if (uStack_54 == uVar5) {
          bVar15 = uVar4 <= local_58;
        }
        if (bVar15) {
          *(uint *)(param_1 + 0x658) = uVar4;
          *(uint *)(param_1 + 0x65c) = uVar5;
        }
        else {
          *(uint *)(param_1 + 0x658) = local_58;
          *(uint *)(param_1 + 0x65c) = uStack_54;
          uVar4 = local_58;
          uVar5 = uStack_54;
        }
      }
      *(uint *)(param_1 + 0x660) = uVar4;
      *(uint *)(param_1 + 0x664) = uVar5;
      goto LAB_0001baa2;
    }
LAB_0001c200:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 4) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xffffffff;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 8:
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    goto LAB_0001ba44;
  case 9:
    iVar9 = *(int *)(param_1 + 0x23a4);
    if (*(int *)((int)&gSOBJ_Instance + iVar9 * 4) == 0) {
      __android_log_print(5,"StreamObject","[SOBJ ERR] Give Back Wrong Instance ID\n");
    }
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)((int)&gSOBJ_Instance + iVar9 * 4) = 0;
    GL_SemaphoreTake(uVar2,0xffffffff);
    bVar14 = true;
    *(undefined4 *)(param_1 + 0x2350) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 10:
    iVar9 = FUN_0001ab10(param_1);
    if (iVar9 != 0) goto LAB_0001bcec;
    iVar9 = FUN_0001a7a8(param_1);
    if (iVar9 != 0) goto LAB_0001c200;
  case 0xe:
    iVar9 = iStack_64;
    uVar4 = local_68;
    if (iStack_64 == -1 && local_68 == 0xffffffff) {
      uVar4 = 0;
      iVar9 = 0;
    }
    *(uint *)(param_1 + 0x678) = uVar4;
    *(int *)(param_1 + 0x67c) = iVar9;
    FUN_0001aa30(param_1,(uint *)(param_1 + 0x678),local_60,uStack_5c);
    *(uint *)(param_1 + 0x660) = local_68;
    *(int *)(param_1 + 0x664) = iStack_64;
    *(uint *)(param_1 + 0x658) = local_68;
    *(int *)(param_1 + 0x65c) = iStack_64;
    goto LAB_0001b9f8;
  case 0xf:
    iVar9 = iStack_64;
    uVar4 = local_68;
    if (iStack_64 == -1 && local_68 == 0xffffffff) {
      uVar4 = 0;
      iVar9 = 0;
    }
    *(uint *)(param_1 + 0x678) = uVar4;
    *(int *)(param_1 + 0x67c) = iVar9;
    goto LAB_0001b9f8;
  case 0x10:
    FUN_0001aa30(param_1,extraout_r1,local_60,uStack_5c);
    goto LAB_0001b9f8;
  case 0x11:
    iVar9 = iStack_64;
    uVar4 = local_68;
    if (iStack_64 == -1 && local_68 == 0xffffffff) {
      uVar4 = 0;
      iVar9 = 0;
    }
    *(uint *)(param_1 + 0x678) = uVar4;
    *(int *)(param_1 + 0x67c) = iVar9;
    FUN_0001aa30(param_1,(uint *)(param_1 + 0x678),local_60,uStack_5c);
    *(uint *)(param_1 + 0x660) = local_68;
    *(int *)(param_1 + 0x664) = iStack_64;
    *(uint *)(param_1 + 0x658) = local_68;
    *(int *)(param_1 + 0x65c) = iStack_64;
LAB_0001baa2:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 4) = 2;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
LAB_0001b9f8:
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    break;
  case 0x12:
    *(uint *)(param_1 + 0x22e0) = local_68;
    break;
  case 0x17:
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x2410) = local_34;
LAB_0001ba44:
    GL_SemaphoreTake(uVar2,0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
  }
  if (*puVar13 != 0) {
    *puVar13 = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x28));
  }
  goto LAB_0001b786;
code_r0x0001b70e:
  if (iVar9 == 0) goto code_r0x0001b712;
  goto LAB_0001b6ea;
code_r0x0001b712:
  pvVar1 = memset(local_70,0,0x48);
  GL_QueueReceive(*(undefined4 *)(param_1 + 0x18),pvVar1,0x48,0xffffffff);
  switch(local_70[0]) {
  case 2:
  case 10:
    iVar9 = FUN_0001a7a8(param_1);
    if (iVar9 != 0) {
LAB_0001beaa:
      GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
      *(undefined4 *)(param_1 + 0x2350) = 0xffffffff;
      bVar14 = false;
      GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
      goto LAB_0001b786;
    }
    iVar9 = iStack_64;
    uVar4 = local_68;
    if (iStack_64 == -1 && local_68 == 0xffffffff) {
      uVar4 = 0;
      iVar9 = 0;
    }
    *(uint *)(param_1 + 0x678) = uVar4;
    *(int *)(param_1 + 0x67c) = iVar9;
    FUN_0001aa30(param_1,(uint *)(param_1 + 0x678),local_60,uStack_5c);
    *(uint *)(param_1 + 0x660) = local_68;
    *(int *)(param_1 + 0x664) = iStack_64;
    *(uint *)(param_1 + 0x658) = local_68;
    *(int *)(param_1 + 0x65c) = iStack_64;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    uVar12 = 1;
    break;
  case 3:
    iVar9 = FUN_0001a7a8(param_1);
    if (iVar9 != 0) goto LAB_0001beaa;
    iVar9 = iStack_64;
    uVar4 = local_68;
    if (iStack_64 + 1 == 0 && local_68 == 0xffffffff) {
      uVar4 = 0;
      iVar9 = 0;
    }
    *(uint *)(param_1 + 0x678) = uVar4;
    *(int *)(param_1 + 0x67c) = iVar9;
    puVar3 = (uint *)FUN_0001aa30(param_1,iStack_64 + 1,local_60,uStack_5c);
    uVar4 = *(uint *)(param_1 + 0x678);
    uVar5 = *(uint *)(param_1 + 0x67c);
    bVar14 = uStack_54 <= uVar5;
    if (uVar5 == uStack_54) {
      bVar14 = local_58 <= uVar4;
    }
    if (bVar14) {
      puVar3 = (uint *)(param_1 + 0x658);
    }
    *(uint *)(param_1 + 0x660) = local_68;
    *(int *)(param_1 + 0x664) = iStack_64;
    if (bVar14) {
      *puVar3 = uVar4;
      puVar3[1] = uVar5;
    }
    else {
      uVar4 = *(uint *)(param_1 + 0x670);
      uVar5 = *(uint *)(param_1 + 0x674);
      bVar14 = uVar5 <= uStack_54;
      if (uStack_54 == uVar5) {
        bVar14 = uVar4 <= local_58;
      }
      if (bVar14) {
        *(uint *)(param_1 + 0x658) = uVar4;
        *(uint *)(param_1 + 0x65c) = uVar5;
      }
      else {
        *(uint *)(param_1 + 0x658) = local_58;
        *(uint *)(param_1 + 0x65c) = uStack_54;
        uVar4 = local_58;
        uVar5 = uStack_54;
      }
    }
    *(uint *)(param_1 + 0x660) = uVar4;
    *(uint *)(param_1 + 0x664) = uVar5;
    GL_SemaphoreTake(*(undefined4 *)(param_1 + 0x1c),0xffffffff);
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    uVar12 = 2;
    break;
  default:
    bVar14 = false;
    __android_log_print(5,"StreamObject","[SOBJ ERR] CMD(%d) is not supported in Idle State.\n");
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
LAB_0001b76e:
    GL_SemaphoreTake(uVar2,0xffffffff);
    *(undefined4 *)(param_1 + 0x2350) = 0xfffffffc;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    goto LAB_0001b786;
  case 9:
    iVar9 = *(int *)(param_1 + 0x23a4);
    if (*(int *)((int)&gSOBJ_Instance + iVar9 * 4) == 0) {
      __android_log_print(5,"StreamObject","[SOBJ ERR] Give Back Wrong Instance ID\n");
    }
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)((int)&gSOBJ_Instance + iVar9 * 4) = 0;
    GL_SemaphoreTake(uVar2,0xffffffff);
    bVar14 = true;
    *(undefined4 *)(param_1 + 0x2350) = 0;
    GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
    goto LAB_0001b786;
  case 0x17:
    uVar2 = *(undefined4 *)(param_1 + 0x1c);
    bVar14 = false;
    *(undefined4 *)(param_1 + 0x2410) = local_34;
    goto LAB_0001b804;
  }
  bVar14 = false;
  *(undefined4 *)(param_1 + 4) = uVar12;
LAB_0001b7f8:
  GL_SemaphoreGive(uVar2);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
LAB_0001b804:
  GL_SemaphoreTake(uVar2,0xffffffff);
  *(undefined4 *)(param_1 + 0x2350) = 0;
  GL_SemaphoreGive(*(undefined4 *)(param_1 + 0x1c));
LAB_0001b786:
  FUN_0001a77c(param_1,0);
  goto joined_r0x0001b6e8;
}
