// 功能：处理 cc_autogen。
// 名称：handle_cc_autogen
// 地址：0x260d54
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void handle_cc_autogen(int param_1,int param_2)

{
  ushort uVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  ushort local_58 [2];
  undefined1 local_54;
  undefined1 local_53;
  undefined1 uStack_52;
  undefined1 uStack_51;
  undefined1 uStack_50;
  undefined1 local_4f;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  undefined1 uStack_4a;
  undefined1 uStack_49;
  undefined1 local_48;
  undefined1 uStack_47;
  undefined2 uStack_46;
  undefined1 local_44;
  undefined1 uStack_43;
  undefined2 uStack_42;
  undefined1 uStack_40;
  undefined1 uStack_3f;
  undefined1 uStack_3e;
  int local_1c;

  uVar1 = *(ushort *)(param_1 + 4);
  puVar8 = *(undefined4 **)(param_1 + 8);
  uVar2 = *(undefined1 *)(param_1 + 6);
  local_1c = __stack_chk_guard;
  if (uVar1 == 0x1003) {
    local_58[0] = 0x1203;
    goto LAB_00261158;
  }
  if (uVar1 < 0x1004) {
    if (uVar1 == 0xc23) {
      local_58[0] = 0xe23;
      uVar4 = *puVar8;
      uStack_50 = (undefined1)uVar4;
      local_4f = (undefined1)((uint)uVar4 >> 8);
      uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
      uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
      local_54 = uVar2;
      CsrMemDup(local_58,0xc);
      DM_SendMessageAMphandle();
      goto LAB_00260fce;
    }
    if (uVar1 < 0xc24) {
      if (uVar1 == 0xc05) {
        local_58[0] = 0xe05;
      }
      else {
        if (uVar1 < 0xc06) {
          if (uVar1 == 0x809) goto LAB_00261122;
          if (uVar1 < 0x80a) {
            if (uVar1 == 0x408) {
              local_58[0] = 0x608;
            }
            else {
              if (uVar1 != 0x41a) {
                if (uVar1 != 0x402) goto LAB_00260fce;
                local_58[0] = 0x602;
                goto LAB_00260fba;
              }
              iVar3 = ap_is_log_enable();
              if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
                __android_log_print(4,&DAT_002fd634,"rev evt HCI_REMOTE_NAME_REQ_CANCEL");
              }
              local_58[0] = 0x61a;
            }
LAB_002612f0:
            uVar4 = *puVar8;
            uVar7 = puVar8[1];
          }
          else {
            if (uVar1 == 0x80f) {
              local_58[0] = 0xa0f;
              goto LAB_00260fba;
            }
            if (uVar1 == 0x811) {
              uVar4 = *(undefined4 *)(param_2 + 8);
              uVar7 = *(undefined4 *)(param_2 + 0xc);
              local_58[0] = 0x811;
            }
            else {
              if (uVar1 != 0x80d) goto LAB_00260fce;
LAB_00260ffa:
              uVar4 = *(undefined4 *)(param_2 + 8);
              uVar7 = *(undefined4 *)(param_2 + 0xc);
              local_58[0] = uVar1;
            }
          }
LAB_00261006:
          uStack_50 = (undefined1)uVar4;
          local_4f = (undefined1)((uint)uVar4 >> 8);
          uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
          uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
          uStack_4c = (undefined1)uVar7;
          uStack_4b = (undefined1)((uint)uVar7 >> 8);
          uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
          uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
          local_54 = uVar2;
          CsrMemDup(local_58,0x10);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar1 == 0xc19) {
          local_58[0] = 0xe19;
          goto LAB_002610ca;
        }
        if (uVar1 < 0xc1a) {
          if (uVar1 == 0xc13) {
            local_58[0] = 0xe13;
          }
          else {
            if (uVar1 != 0xc18) {
              if (uVar1 != 0xc12) goto LAB_00260fce;
              local_58[0] = 0xe12;
LAB_00260e16:
              uStack_52 = (undefined1)*(undefined2 *)puVar8;
              uStack_51 = (undefined1)((ushort)*(undefined2 *)puVar8 >> 8);
              local_54 = uVar2;
              CsrMemDup(local_58,8);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            local_58[0] = 0xe18;
          }
        }
        else if (uVar1 == 0xc1c) {
          local_58[0] = 0xe1c;
        }
        else if (uVar1 == 0xc1e) {
          local_58[0] = 0xe1e;
        }
        else {
          if (uVar1 != 0xc1a) goto LAB_00260fce;
          local_58[0] = 0xe1a;
        }
      }
    }
    else if (uVar1 == 0xc45) {
      local_58[0] = 0xe45;
    }
    else if (uVar1 < 0xc46) {
      if (uVar1 == 0xc2d) {
LAB_00261030:
        uStack_40 = *(undefined1 *)((int)puVar8 + 2);
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = *(undefined4 *)(param_2 + 0x10);
        uVar6 = *(undefined4 *)(param_2 + 0x14);
LAB_0026103a:
        uStack_50 = (undefined1)uVar4;
        local_4f = (undefined1)((uint)uVar4 >> 8);
        uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
        uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
        uStack_4c = (undefined1)uVar7;
        uStack_4b = (undefined1)((uint)uVar7 >> 8);
        uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
        uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
        local_48 = (undefined1)uVar5;
        uStack_47 = (undefined1)((uint)uVar5 >> 8);
        uStack_46 = (undefined2)((uint)uVar5 >> 0x10);
        local_44 = (undefined1)uVar6;
        uStack_43 = (undefined1)((uint)uVar6 >> 8);
        uStack_42 = (undefined2)((uint)uVar6 >> 0x10);
        local_58[0] = uVar1;
        local_54 = uVar2;
        CsrMemDup(local_58,0x1c);
        DM_SendMessageAMphandle();
        goto LAB_00260fce;
      }
      if (uVar1 < 0xc2e) {
        if (uVar1 == 0xc26) {
          local_58[0] = 0xe26;
        }
        else {
          if (uVar1 == 0xc28) {
            uVar4 = *(undefined4 *)(param_2 + 8);
            uVar7 = *(undefined4 *)(param_2 + 0xc);
            local_58[0] = 0xc28;
            goto LAB_00261006;
          }
          if (uVar1 != 0xc24) goto LAB_00260fce;
          local_58[0] = 0xe24;
        }
      }
      else if (uVar1 == 0xc3f) {
        local_58[0] = 0xe3f;
      }
      else {
        if (uVar1 != 0xc43) {
          if (uVar1 != 0xc37) goto LAB_00260fce;
          goto LAB_00260ffa;
        }
        local_58[0] = 0xe43;
      }
    }
    else if (uVar1 == 0xc52) {
      local_58[0] = 0xe52;
    }
    else if (uVar1 < 0xc53) {
      if (uVar1 == 0xc48) {
        local_58[0] = 0xe48;
        goto LAB_002610ca;
      }
      if (uVar1 == 0xc49) {
        iVar3 = ap_is_log_enable();
        if ((iVar3 != 0) && (iVar3 = get_log_level(), 1 < iVar3)) {
          __android_log_print(4,&DAT_002fd634,"hci write channel class mode");
        }
        local_58[0] = 0xe49;
      }
      else {
        if (uVar1 != 0xc47) goto LAB_00260fce;
        local_58[0] = 0xe47;
      }
    }
    else {
      if (uVar1 == 0xc79) {
        local_58[0] = 0xe79;
LAB_002610ca:
        uVar4 = 6;
        goto LAB_00260f52;
      }
      if (0xc79 < uVar1) {
        if (uVar1 != 0xc7b) {
          if (uVar1 != 0x1001) goto LAB_00260fce;
          local_58[0] = 0x1201;
          uVar4 = 0xe;
          uStack_4c = (undefined1)*(undefined2 *)(puVar8 + 2);
          uStack_4b = (undefined1)((ushort)*(undefined2 *)(puVar8 + 2) >> 8);
          uStack_4e = (undefined1)*(undefined2 *)((int)puVar8 + 6);
          uStack_4d = (undefined1)((ushort)*(undefined2 *)((int)puVar8 + 6) >> 8);
          uStack_50 = *(undefined1 *)(puVar8 + 1);
          uStack_52 = (undefined1)*(undefined2 *)((int)puVar8 + 2);
          uStack_51 = (undefined1)((ushort)*(undefined2 *)((int)puVar8 + 2) >> 8);
          goto LAB_00260f52;
        }
        uVar4 = *(undefined4 *)(param_2 + 8);
        uVar7 = *(undefined4 *)(param_2 + 0xc);
        uVar5 = *(undefined4 *)(param_2 + 0x10);
        uVar6 = *(undefined4 *)(param_2 + 0x14);
        uStack_40 = (undefined1)*(undefined2 *)((int)puVar8 + 2);
        uStack_3f = (undefined1)((ushort)*(undefined2 *)((int)puVar8 + 2) >> 8);
        goto LAB_0026103a;
      }
      if (uVar1 != 0xc59) goto LAB_00260fce;
      local_58[0] = 0xe59;
    }
  }
  else if (uVar1 == 0x2009) {
    local_58[0] = 0x2209;
  }
  else {
    if (uVar1 < 0x200a) {
      if (uVar1 != 0x1408) {
        if (0x1408 < uVar1) {
          if (uVar1 == 0x2005) {
            local_58[0] = 0x2205;
          }
          else if (uVar1 < 0x2006) {
            if (uVar1 == 0x2001) {
              local_58[0] = 0x2201;
            }
            else {
              if (uVar1 == 0x2003) {
                local_58[0] = 0x2203;
                goto LAB_00261158;
              }
              if (uVar1 != 0x1803) goto LAB_00260fce;
              local_58[0] = 0x1a03;
            }
          }
          else {
            if (uVar1 == 0x2007) {
              local_58[0] = 0x2207;
              goto LAB_002610ca;
            }
            if (uVar1 < 0x2008) {
              local_58[0] = 0x2206;
            }
            else {
              local_58[0] = 0x2208;
            }
          }
          goto LAB_00260fba;
        }
        if (uVar1 != 0x1403) {
          if (0x1403 < uVar1) {
            if (uVar1 == 0x1406) {
              uVar5 = *(undefined4 *)((int)puVar8 + 3);
              uVar4 = *(undefined4 *)(param_2 + 8);
              uVar7 = *(undefined4 *)(param_2 + 0xc);
              uVar6 = *(undefined4 *)((int)puVar8 + 7);
              uStack_47 = (undefined1)uVar5;
              uStack_46 = (undefined2)((uint)uVar5 >> 8);
              local_44 = (undefined1)((uint)uVar5 >> 0x18);
              uStack_43 = (undefined1)uVar6;
              uStack_42 = (undefined2)((uint)uVar6 >> 8);
              uStack_40 = (undefined1)((uint)uVar6 >> 0x18);
              uStack_3f = (undefined1)*(undefined2 *)((int)puVar8 + 0xb);
              uStack_3e = (undefined1)((ushort)*(undefined2 *)((int)puVar8 + 0xb) >> 8);
              local_48 = *(undefined1 *)((int)puVar8 + 2);
              uStack_50 = (undefined1)uVar4;
              local_4f = (undefined1)((uint)uVar4 >> 8);
              uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
              uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
              uStack_4c = (undefined1)uVar7;
              uStack_4b = (undefined1)((uint)uVar7 >> 8);
              uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
              uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
              local_58[0] = uVar1;
              local_54 = uVar2;
              CsrMemDup(local_58,0x1c);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            if (0x1406 < uVar1) {
              uVar4 = *(undefined4 *)(param_2 + 8);
              uVar7 = *(undefined4 *)(param_2 + 0xc);
              local_44 = (undefined1)*(undefined2 *)(puVar8 + 2);
              uStack_43 = (undefined1)((ushort)*(undefined2 *)(puVar8 + 2) >> 8);
              uVar5 = puVar8[1];
              uStack_50 = (undefined1)uVar4;
              local_4f = (undefined1)((uint)uVar4 >> 8);
              uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
              uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
              uStack_4c = (undefined1)uVar7;
              uStack_4b = (undefined1)((uint)uVar7 >> 8);
              uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
              uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
              local_58[0] = 0x1407;
              local_48 = (undefined1)uVar5;
              uStack_47 = (undefined1)((uint)uVar5 >> 8);
              uStack_46 = (undefined2)((uint)uVar5 >> 0x10);
              local_54 = uVar2;
              CsrMemDup(local_58,0x18);
              DM_SendMessageAMphandle();
              goto LAB_00260fce;
            }
            if (uVar1 != 0x1405) goto LAB_00260fce;
            goto LAB_00261030;
          }
          if (uVar1 == 0x1009) {
            local_58[0] = 0x1209;
            goto LAB_002612f0;
          }
          if (uVar1 == 0x1401) {
            uVar4 = *(undefined4 *)(param_2 + 8);
            uVar7 = *(undefined4 *)(param_2 + 0xc);
            local_48 = (undefined1)*(undefined2 *)((int)puVar8 + 2);
            uStack_47 = (undefined1)((ushort)*(undefined2 *)((int)puVar8 + 2) >> 8);
            uStack_50 = (undefined1)uVar4;
            local_4f = (undefined1)((uint)uVar4 >> 8);
            uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
            uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
            uStack_4c = (undefined1)uVar7;
            uStack_4b = (undefined1)((uint)uVar7 >> 8);
            uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
            uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
            local_58[0] = 0x1401;
            local_54 = uVar2;
            CsrMemDup(local_58,0x14);
            DM_SendMessageAMphandle();
            goto LAB_00260fce;
          }
          if (uVar1 != 0x1004) goto LAB_00260fce;
          uVar7 = *(undefined4 *)((int)puVar8 + 2);
          uVar4 = 0x10;
          local_58[0] = 0x1204;
          uVar5 = *(undefined4 *)((int)puVar8 + 6);
          uStack_51 = (undefined1)uVar7;
          uStack_50 = (undefined1)((uint)uVar7 >> 8);
          local_4f = (undefined1)((uint)uVar7 >> 0x10);
          uStack_4e = (undefined1)((uint)uVar7 >> 0x18);
          uStack_4d = (undefined1)uVar5;
          uStack_4c = (undefined1)((uint)uVar5 >> 8);
          uStack_4b = (undefined1)((uint)uVar5 >> 0x10);
          uStack_4a = (undefined1)((uint)uVar5 >> 0x18);
          uStack_52 = *(undefined1 *)((int)puVar8 + 1);
LAB_00260f52:
          local_53 = *(undefined1 *)puVar8;
          local_54 = uVar2;
          CsrMemDup(local_58,uVar4);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
      }
LAB_00261122:
      local_48 = *(undefined1 *)((int)puVar8 + 2);
      uVar4 = *(undefined4 *)(param_2 + 8);
      uVar7 = *(undefined4 *)(param_2 + 0xc);
      uStack_50 = (undefined1)uVar4;
      local_4f = (undefined1)((uint)uVar4 >> 8);
      uStack_4e = (undefined1)((uint)uVar4 >> 0x10);
      uStack_4d = (undefined1)((uint)uVar4 >> 0x18);
      uStack_4c = (undefined1)uVar7;
      uStack_4b = (undefined1)((uint)uVar7 >> 8);
      uStack_4a = (undefined1)((uint)uVar7 >> 0x10);
      uStack_49 = (undefined1)((uint)uVar7 >> 0x18);
      local_58[0] = uVar1;
      local_54 = uVar2;
      CsrMemDup(local_58,0x14);
      DM_SendMessageAMphandle();
      goto LAB_00260fce;
    }
    if (uVar1 == 0x2012) {
      local_58[0] = 0x2212;
    }
    else if (uVar1 < 0x2013) {
      if (uVar1 == 0x200e) {
        local_58[0] = 0x220e;
      }
      else if (uVar1 < 0x200f) {
        if (uVar1 == 0x200b) {
          local_58[0] = 0x220b;
        }
        else if (uVar1 < 0x200b) {
          local_58[0] = 0x220a;
        }
        else {
          if (uVar1 != 0x200c) goto LAB_00260fce;
          local_58[0] = 0x220c;
        }
      }
      else if (uVar1 == 0x2010) {
        local_58[0] = 0x2210;
      }
      else {
        if (uVar1 < 0x2011) {
          local_58[0] = 0x220f;
          goto LAB_002610ca;
        }
        local_58[0] = 0x2211;
      }
    }
    else {
      if (uVar1 == 0x2018) {
        local_58[0] = 0x2218;
LAB_00261158:
        uVar4 = puVar8[1];
        uVar7 = *puVar8;
        local_4f = (undefined1)uVar4;
        uStack_4e = (undefined1)((uint)uVar4 >> 8);
        uStack_4d = (undefined1)((uint)uVar4 >> 0x10);
        uStack_4c = (undefined1)((uint)uVar4 >> 0x18);
        local_53 = (undefined1)uVar7;
        uStack_52 = (undefined1)((uint)uVar7 >> 8);
        uStack_51 = (undefined1)((uint)uVar7 >> 0x10);
        uStack_50 = (undefined1)((uint)uVar7 >> 0x18);
        local_54 = uVar2;
        CsrMemDup(local_58,0xe);
        DM_SendMessageAMphandle();
        goto LAB_00260fce;
      }
      if (uVar1 < 0x2019) {
        if (uVar1 == 0x2015) {
          uVar4 = *(undefined4 *)((int)puVar8 + 2);
          local_44 = (undefined1)uVar4;
          uStack_43 = (undefined1)((uint)uVar4 >> 8);
          uStack_42 = (undefined2)((uint)uVar4 >> 0x10);
          uStack_40 = *(undefined1 *)((int)puVar8 + 6);
          local_58[0] = uVar1;
          tbdaddr_copy(&uStack_50,param_2 + 8);
          local_54 = uVar2;
          CsrMemDup(local_58,0x1c);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar1 == 0x2017) {
          uVar6 = puVar8[1];
          uVar4 = puVar8[3];
          uVar5 = puVar8[2];
          local_58[0] = 0x2217;
          uVar7 = *puVar8;
          uStack_47 = (undefined1)uVar4;
          uStack_46 = (undefined2)((uint)uVar4 >> 8);
          local_44 = (undefined1)((uint)uVar4 >> 0x18);
          local_53 = (undefined1)uVar7;
          uStack_52 = (undefined1)((uint)uVar7 >> 8);
          uStack_51 = (undefined1)((uint)uVar7 >> 0x10);
          uStack_50 = (undefined1)((uint)uVar7 >> 0x18);
          local_4f = (undefined1)uVar6;
          uStack_4e = (undefined1)((uint)uVar6 >> 8);
          uStack_4d = (undefined1)((uint)uVar6 >> 0x10);
          uStack_4c = (undefined1)((uint)uVar6 >> 0x18);
          uStack_4b = (undefined1)uVar5;
          uStack_4a = (undefined1)((uint)uVar5 >> 8);
          uStack_49 = (undefined1)((uint)uVar5 >> 0x10);
          local_48 = (undefined1)((uint)uVar5 >> 0x18);
          local_54 = uVar2;
          CsrMemDup(local_58,0x16);
          DM_SendMessageAMphandle();
          goto LAB_00260fce;
        }
        if (uVar1 != 0x2014) goto LAB_00260fce;
        local_58[0] = 0x2214;
      }
      else if (uVar1 == 0x201d) {
        local_58[0] = 0x221d;
      }
      else {
        if (uVar1 < 0x201e) {
          if (uVar1 != 0x201c) goto LAB_00260fce;
          local_58[0] = 0x221c;
          goto LAB_00261158;
        }
        if (uVar1 != 0x201e) {
          if (uVar1 != 0x201f) goto LAB_00260fce;
          local_58[0] = 0x221f;
          goto LAB_00260e16;
        }
        local_58[0] = 0x221e;
      }
    }
  }
LAB_00260fba:
  local_54 = uVar2;
  CsrMemDup(local_58,6);
  DM_SendMessageAMphandle();
LAB_00260fce:
  if (local_1c != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
