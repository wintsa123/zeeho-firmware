// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02e6869e、FUN_ram_02e6c2b6、FUN_ram_02e5fa18、FUN_ram_02e472a8、FUN_ram_02d16bb0，使用字符串 "dsp %s "，并访问全局量 DAT_ram_02e8d700，根据条件分支处理。
// 名称：FUN_ram_02e559f6
// 地址：0x2e559f6
// 组件：eCos
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_ram_02e559f6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  int unaff_gp;
  char *local_5c [4];
  undefined4 local_4c;
  char *pcStack_48;
  undefined *puStack_44;
  undefined *puStack_40;
  undefined *puStack_3c;
  char *local_38 [4];
  undefined *puStack_28;
  char *pcStack_24;

  FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
  FUN_ram_02e6869e("dsp %s\n",param_1);
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb96c0,2);
  if (iVar1 == 0) {
    _DAT_ram_9c001794 = _DAT_ram_9c001794 & 0xfffffffe;
    FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
    uVar2 = FUN_ram_02e5fa18(0x34);
    FUN_ram_02e6869e("DSP PC:0x%x\n",uVar2);
    _DAT_ram_9c001794 = _DAT_ram_9c001794 | 1;
    return;
  }
  iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02ea2ec4,4);
  if (iVar1 == 0) {
    iVar1 = param_1 + 5;
    iVar3 = FUN_ram_02e6c2b6(iVar1,"update",6);
    if (iVar3 == 0) {
      param_1 = param_1 + 0xc;
      local_38[0] = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb96dc,3);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst update hdr\n");
        FUN_ram_02e472a8(0x5c,1,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb96f4,4);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst update track0\n");
        FUN_ram_02e472a8(0x5c,2,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9710,4);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst update track1\n");
        FUN_ram_02e472a8(0x5c,4,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(param_1,"all",3);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst update all\n");
        FUN_ram_02e472a8(0x5c,0xffffffff,local_38);
        return;
      }
    }
    else {
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"frontup",7);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5e,1,local_38);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("up\n");
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"frontdown",9);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5e,0,local_38);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("down\n");
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb621c,4);
      if (local_38[0] == (char *)0x0) {
        local_4c = local_38[0];
        FUN_ram_02d16bb0(param_1 + 10,local_38);
        FUN_ram_02e48020(0x12,local_38[0],&local_4c);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("mute\n");
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"demute",6);
      if (local_38[0] == (char *)0x0) {
        local_4c = local_38[0];
        FUN_ram_02d16bb0(param_1 + 0xc,local_38);
        FUN_ram_02e48020(0x13,local_38[0],&local_4c);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("demute\n");
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb976c,6);
      if (local_38[0] == (char *)0x0) {
        local_4c = local_38[0];
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        pcVar4 = local_4c;
        if ((local_4c != (char *)0x0) && (local_4c != (char *)0xffffff00)) {
          FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
          FUN_ram_02e6869e("base addr is error\n");
          pcVar4[2] = '\0';
          pcVar4[0x100] = '\0';
          pcVar4[3] = '\x01';
          pcVar4[0x101] = '\x01';
          pcVar4[0x11a] = '\0';
          pcVar4[0x11b] = '\x01';
          pcVar4[0x11c] = '\b';
          pcVar4[0x11d] = '\0';
          pcVar4[0x11e] = '\0';
          pcVar4[0x11f] = '\0';
          pcVar4[0x124] = '\0';
          pcVar4[0x126] = '\0';
          pcVar4[0x125] = '\x01';
          pcVar4[0x127] = '\x02';
        }
        FUN_ram_02e472a8(0x24,1,1);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst sit1on\n");
        FUN_ram_02e472a8(0x5c,0xffffffff,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"sit1off",7);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        if ((local_4c != (undefined1 *)0x0) && (local_4c != (undefined1 *)0xffffff00)) {
          local_4c[2] = 0;
          local_4c[3] = 0;
          local_4c[0x100] = 0;
          local_4c[0x101] = 0;
          local_4c[0x11a] = 0;
          local_4c[0x11b] = 0;
          *(undefined4 *)(local_4c + 0x11c) = 0;
          local_4c[0x124] = 0;
          local_4c[0x125] = 0;
          local_4c[0x126] = 0;
          local_4c[0x127] = 0;
        }
        FUN_ram_02e472a8(0x24,1,1);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst sit1off\n");
        FUN_ram_02e472a8(0x5c,0xffffffff,local_38);
        return;
      }
      iVar3 = FUN_ram_02e6c2b6(iVar1,"sit2on",6);
      if (iVar3 == 0) {
        local_38[0] = (char *)0x0;
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        if ((local_4c != (undefined1 *)0x0) && (local_4c != (undefined1 *)0xffffd900)) {
          local_4c[2] = 0;
          local_4c[3] = 1;
          local_4c[0x2700] = 0;
          local_4c[0x2701] = 1;
          local_4c[0x271a] = 0;
          local_4c[0x271b] = 1;
          *(undefined4 *)(local_4c + 0x271c) = 8;
          local_4c[0x2724] = 0;
          local_4c[0x2725] = 1;
          local_4c[0x2726] = 0;
          local_4c[0x2727] = 2;
        }
        FUN_ram_02e472a8(0x24,1,1);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst sit2on\n");
        FUN_ram_02e472a8(0x5c,0xffffffff,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"sit2off",7);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        if ((local_4c != (undefined1 *)0x0) && (local_4c != (undefined1 *)0xffffd900)) {
          local_4c[2] = 0;
          local_4c[3] = 0;
          local_4c[0x2700] = 0;
          local_4c[0x2701] = 0;
          local_4c[0x271a] = 0;
          local_4c[0x271b] = 0;
          *(undefined4 *)(local_4c + 0x271c) = 0;
          local_4c[0x2724] = 0;
          local_4c[0x2725] = 0;
          local_4c[0x2726] = 0;
          local_4c[0x2727] = 0;
        }
        FUN_ram_02e472a8(0x24,1,1);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("inst sit2off\n");
        FUN_ram_02e472a8(0x5c,0xffffffff,local_38);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb97e0,3);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02d16bb0(param_1 + 8,local_38);
        FUN_ram_02e472a8(0x24,1,local_38[0]);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"base",4);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("AUD_INST_WorkingBase: %p\n",local_4c);
        return;
      }
      local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb96dc,3);
      if (local_38[0] == (char *)0x0) {
        FUN_ram_02e472a8(0x5d,&local_4c,local_38);
        if (local_4c != (undefined1 *)0x0) {
          param_1 = param_1 + 9;
          iVar1 = FUN_ram_02e6c2b6(param_1,"duckon",6);
          if (iVar1 == 0) {
            local_4c[2] = 0;
            local_4c[3] = 1;
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("inst duck enable\n");
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,"duckoff",7);
          if (iVar1 == 0) {
            local_4c[2] = 0;
            local_4c[3] = 0;
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("inst duck disable\n");
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,"info",4);
          if (iVar1 == 0) {
            FUN_ram_02e5f8ac(local_4c,0x80);
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,"endadd",6);
          if (iVar1 == 0) {
            uVar2 = FUN_ram_02e4851c(0x4b);
            FUN_ram_02e6869e("[%s]%s:",&DAT_ram_02eb96b4,"dsp_monCmd");
            FUN_ram_02e6869e("end address : 0x%x",uVar2);
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9854,4);
          if (iVar1 == 0) {
            *local_4c = 0;
            local_4c[1] = 0;
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("inst track number 0\n");
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9874,4);
          if (iVar1 == 0) {
            *local_4c = 0;
            local_4c[1] = 1;
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("inst track number 1\n");
            return;
          }
          iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9894,4);
          if (iVar1 == 0) {
            *local_4c = 0;
            local_4c[1] = 2;
            FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
            FUN_ram_02e6869e("inst track number 2\n");
            return;
          }
        }
      }
      else {
        local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb96f4,4);
        if (local_4c == (char *)0x0) {
          FUN_ram_02e472a8(0x5d,local_5c,&local_4c);
          if ((local_5c[0] != (char *)0x0) && (local_5c[0] + 0x100 != (char *)0x0)) {
            iVar1 = param_1 + 10;
            iVar3 = FUN_ram_02e6c2b6(iVar1,"enable",6);
            if (iVar3 == 0) {
              local_5c[0][0x100] = '\0';
              local_5c[0][0x101] = '\x01';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("inst track0 enable\n");
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02e8da44,4);
            if (iVar3 == 0) {
              local_5c[0][0x11a] = '\0';
              local_5c[0][0x11b] = '\x01';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("inst track0 play\n");
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"gain0",5);
            pcVar4 = local_5c[0];
            if (iVar3 == 0) {
              pcVar4[0x11c] = '\0';
              pcVar4[0x11d] = '\0';
              pcVar4[0x11e] = '\0';
              pcVar4[0x11f] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 gain 0\n");
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"gain1",5);
            if (iVar3 == 0) {
              pcVar4[0x11c] = '\b';
              pcVar4[0x11d] = '\0';
              pcVar4[0x11e] = '\0';
              pcVar4[0x11f] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 gain 0x08000000\n");
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02e76780,4);
            if (iVar3 == 0) {
              local_5c[0][0x11a] = '\0';
              local_5c[0][0x11b] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("inst track0 stop\n");
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"info",4);
            if (iVar3 == 0) {
              FUN_ram_02e5f8ac(local_5c[0] + 0x100,0x100);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"disable",7);
            if (iVar3 == 0) {
              local_5c[0][0x100] = '\0';
              local_5c[0][0x101] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("inst track0 disable\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9954,4);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xe,local_38);
              local_5c[0][0x124] = '\0';
              local_5c[0][0x125] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_LF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"lfoff",5);
            if (iVar3 == 0) {
              local_5c[0][0x124] = '\0';
              local_5c[0][0x125] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_LF 0x0000\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"lf1on",5);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xf,local_38);
              local_5c[0][0x130] = '\0';
              local_5c[0][0x131] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER1_LF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"lf1off",6);
            if (iVar3 == 0) {
              local_5c[0][0x130] = '\0';
              local_5c[0][0x131] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER1_LF 0x0000\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9a0c,4);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xe,local_38);
              local_5c[0][0x126] = '\0';
              local_5c[0][0x127] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_RF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"rfoff",5);
            if (iVar3 == 0) {
              local_5c[0][0x126] = '\0';
              local_5c[0][0x127] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_RF 0x0000\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"rf1on",5);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xf,local_38);
              local_5c[0][0x132] = '\0';
              local_5c[0][0x133] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER1_RF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"rf1off",6);
            if (iVar3 == 0) {
              local_5c[0][0x132] = '\0';
              local_5c[0][0x133] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_RF 0x0000\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9a9c,4);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xe,local_38);
              local_5c[0][300] = '\0';
              local_5c[0][0x12d] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_CF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,"cfoff",5);
            if (iVar3 == 0) {
              local_5c[0][300] = '\0';
              local_5c[0][0x12d] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER0_CF 0x0000\n");
              return;
            }
            local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"cf1on",5);
            if (local_38[0] == (char *)0x0) {
              FUN_ram_02d16bb0(param_1 + 0xf,local_38);
              local_5c[0][0x138] = '\0';
              local_5c[0][0x139] = (char)local_38[0];
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER1_CF 0x%x\n",local_38[0]);
              return;
            }
            iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9b24,6);
            if (iVar3 == 0) {
              local_5c[0][0x138] = '\0';
              local_5c[0][0x139] = '\0';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 BS_MIXER1_CF 0x0000\n");
              return;
            }
            iVar1 = FUN_ram_02e6c2b6(iVar1,"ending",6);
            if (iVar1 == 0) {
              local_5c[0][0x13e] = '\0';
              local_5c[0][0x13f] = '\x01';
              FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
              FUN_ram_02e6869e("set inst track0 ending 0x0001\n");
              return;
            }
          }
        }
        else {
          local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9710,4);
          if (local_4c == (char *)0x0) {
            FUN_ram_02e472a8(0x5d,local_5c,&local_4c);
            if ((local_5c[0] != (char *)0x0) && (local_5c[0] + 0x2700 != (char *)0x0)) {
              iVar1 = param_1 + 10;
              iVar3 = FUN_ram_02e6c2b6(iVar1,"enable",6);
              if (iVar3 == 0) {
                local_5c[0][0x2700] = '\0';
                local_5c[0][0x2701] = '\x01';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("inst track1 enable\n");
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"info",4);
              if (iVar3 == 0) {
                FUN_ram_02e5f8ac(local_5c[0] + 0x2700,0x100);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02e8da44,4);
              if (iVar3 == 0) {
                local_5c[0][0x271a] = '\0';
                local_5c[0][0x271b] = '\x01';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("inst track1 play\n");
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"gain0",5);
              pcVar4 = local_5c[0];
              if (iVar3 == 0) {
                pcVar4[0x271c] = '\0';
                pcVar4[0x271d] = '\0';
                pcVar4[0x271e] = '\0';
                pcVar4[0x271f] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 gain 0\n");
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"gain1",5);
              if (iVar3 == 0) {
                pcVar4[0x271c] = '\b';
                pcVar4[0x271d] = '\0';
                pcVar4[0x271e] = '\0';
                pcVar4[0x271f] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 gain 0x08000000\n");
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02e76780,4);
              if (iVar3 == 0) {
                local_5c[0][0x271a] = '\0';
                local_5c[0][0x271b] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("inst track1 stop\n");
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"disable",7);
              if (iVar3 == 0) {
                local_5c[0][0x2700] = '\0';
                local_5c[0][0x2701] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("inst track1 disable\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9954,4);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xe,local_38);
                local_5c[0][0x2724] = '\0';
                local_5c[0][0x2725] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_LF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"lfoff",5);
              if (iVar3 == 0) {
                local_5c[0][0x2724] = '\0';
                local_5c[0][0x2725] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_LF 0x0000\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"lf1on",5);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xf,local_38);
                local_5c[0][0x2730] = '\0';
                local_5c[0][0x2731] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_LF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"lf1off",6);
              if (iVar3 == 0) {
                local_5c[0][0x2730] = '\0';
                local_5c[0][0x2731] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_LF 0x0000\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9a0c,4);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xe,local_38);
                local_5c[0][0x2726] = '\0';
                local_5c[0][0x2727] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_RF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"rfoff",5);
              if (iVar3 == 0) {
                local_5c[0][0x2726] = '\0';
                local_5c[0][0x2727] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_RF 0x0000\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"rf1on",5);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xf,local_38);
                local_5c[0][0x2732] = '\0';
                local_5c[0][0x2733] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_RF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"rf1off",6);
              if (iVar3 == 0) {
                local_5c[0][0x2732] = '\0';
                local_5c[0][0x2733] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_RF 0x0000\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9a9c,4);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xe,local_38);
                local_5c[0][0x272c] = '\0';
                local_5c[0][0x272d] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_CF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,"cfoff",5);
              if (iVar3 == 0) {
                local_5c[0][0x272c] = '\0';
                local_5c[0][0x272d] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER0_CF 0x0000\n");
                return;
              }
              local_38[0] = (char *)FUN_ram_02e6c2b6(iVar1,"cf1on",5);
              if (local_38[0] == (char *)0x0) {
                FUN_ram_02d16bb0(param_1 + 0xf,local_38);
                local_5c[0][0x2738] = '\0';
                local_5c[0][0x2739] = (char)local_38[0];
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_CF 0x%x\n",local_38[0]);
                return;
              }
              iVar3 = FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9b24,6);
              if (iVar3 == 0) {
                local_5c[0][0x2738] = '\0';
                local_5c[0][0x2739] = '\0';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 BS_MIXER1_CF 0x0000\n");
                return;
              }
              iVar1 = FUN_ram_02e6c2b6(iVar1,"ending",6);
              if (iVar1 == 0) {
                local_5c[0][0x273e] = '\0';
                local_5c[0][0x273f] = '\x01';
                FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
                FUN_ram_02e6869e("set inst track1 ending 0x0001\n");
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar1 = FUN_ram_02e6c2b6(param_1,"state",5);
    if (iVar1 == 0) {
      local_5c[0] = "init";
      local_5c[1] = "stop";
      local_5c[2] = "play";
      local_5c[3] = "pause";
      local_38[0] = "init";
      local_38[1] = "ready";
      local_38[2] = "stop";
      local_38[3] = "play";
      puStack_28 = &DAT_ram_02eb9b28;
      pcStack_24 = "pause";
      local_4c = "init";
      pcStack_48 = "ready";
      puStack_44 = &DAT_ram_02eba204;
      puStack_40 = &DAT_ram_02eba20c;
      puStack_3c = &DAT_ram_02eba210;
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dsp state:0x%08x\n",_DAT_ram_9c0018b0);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Main : %s \n",local_5c[(_DAT_ram_9c0018b0 & 0xf) + 4]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Dec1 : %s \n",local_38[(_DAT_ram_9c0018b0 & 0xf0) >> 4]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Dec2 : %s \n",local_38[(_DAT_ram_9c0018b0 & 0xf00) >> 8]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("HFDec: %s \n",local_38[_DAT_ram_9c0018b0 >> 0xc & 0xf]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Enc1 : %s \n",local_38[_DAT_ram_9c0018b0 >> 0x10 & 0xf]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Enc2 : %s \n",local_38[_DAT_ram_9c0018b0 >> 0x14 & 0xf]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("HFEnc: %s \n",local_38[_DAT_ram_9c0018b0 >> 0x18 & 0xf]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Front: %s \n",local_5c[_DAT_ram_9c0018b0 >> 0x1c & 3]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("Rear : %s \n",local_5c[_DAT_ram_9c0018b0 >> 0x1e]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,"sendcmd",7);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 7,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("cmd:port0:0x%08x, port1:0x%08x\n",local_4c,local_38[0]);
      FUN_ram_02e5cf44((uint)local_4c >> 0x18,local_4c._2_1_,(uint)local_4c & 0xffff,local_38[0]);
      return;
    }
    pcVar4 = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9e9c,2);
    if (pcVar4 == (char *)0x0) {
      local_38[0] = pcVar4;
      FUN_ram_02d16bb0(param_1 + 2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("rw:address:0x%x\n",local_38[0]);
      uVar2 = FUN_ram_02e5d240(0,local_38[0]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("DSP::0x%04x:0x%08x\n",local_38[0],uVar2);
      return;
    }
    pcVar4 = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9ec8,2);
    if (pcVar4 == (char *)0x0) {
      local_38[0] = pcVar4;
      FUN_ram_02d16bb0(param_1 + 2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("rd:address:0x%x\n",local_38[0]);
      uVar2 = FUN_ram_02e5d240(1,local_38[0]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("DSP::0x%04x:0x%08x\n",local_38[0],uVar2);
      return;
    }
    pcVar4 = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9ee0,2);
    if (pcVar4 == (char *)0x0) {
      local_38[0] = pcVar4;
      FUN_ram_02d16bb0(param_1 + 2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("re:register:0x%x\n",local_38[0]);
      uVar2 = FUN_ram_02e5d240(2,local_38[0]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("DSP::0x%08x:0x%08x\n",local_38[0],uVar2);
      return;
    }
    pcVar4 = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9f0c,2);
    if (pcVar4 == (char *)0x0) {
      local_38[0] = pcVar4;
      FUN_ram_02d16bb0(param_1 + 2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("ri:register:0x%x\n",local_38[0]);
      uVar2 = FUN_ram_02e5d240(3,local_38[0]);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("DSP::0x%08x:0x%08x\n",local_38[0],uVar2);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9f24,2);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("ww:address:0x%x, value:0x%x\n",local_4c,local_38[0]);
      FUN_ram_02e5d2bc(0,local_4c,local_38[0]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9f48,2);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("wd:address:0x%x, value:0x%x\n",local_4c,local_38[0]);
      FUN_ram_02e5d2bc(1,local_4c,local_38[0]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9f6c,2);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 2,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      if (0x7fff < (int)local_38[0]) {
        FUN_ram_02e6869e("[%s]%s:w:",&DAT_ram_02eb96b4,"dsp_monCmd");
        FUN_ram_02e6869e("e:len:%d >= 32k\n",local_38[0]);
        local_38[0] = (char *)0x7fff;
      }
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dw:address:0x%x, len:0x%x\n",local_4c,local_38[0]);
      FUN_ram_02e5d140(0,local_4c,local_38[0]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9fa0,4);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 4,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dram:address offset:0x%x, len:0x%x\n",local_4c,local_38[0]);
      iVar1 = FUN_ram_02e5d838(0xc);
      FUN_ram_02e5f7b8(local_4c + iVar1,local_38[0]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9fcc,4);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 4,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("dram:address offset:0x%x, len:0x%x\n",local_4c,local_38[0]);
      iVar1 = FUN_ram_02e5d838(0xc);
      FUN_ram_02e5f914(local_4c + iVar1,local_38[0]);
      return;
    }
    local_4c = (char *)FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9fd4,3);
    if (local_4c == (char *)0x0) {
      local_38[0] = local_4c;
      uVar2 = FUN_ram_02d16bb0(param_1 + 3,&local_4c);
      FUN_ram_02d16bb0(uVar2,local_38);
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("hex:address offset:0x%x, len:0x%x\n",local_4c,local_38[0]);
      iVar1 = FUN_ram_02e5d838(0xc);
      FUN_ram_02e5f9f0(local_4c + iVar1,local_38[0]);
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"info",4);
    if (iVar1 == 0) {
      param_1 = param_1 + 5;
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9ffc,4);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info risc\n");
        FUN_ram_02e5d140(1,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba010,3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info risc\n");
        FUN_ram_02e5d140(2,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02e7700c,3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info dsp\n");
        FUN_ram_02e5d140(3,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"drambase",8);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info drambase\n");
        FUN_ram_02e5d140(5,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"stack",5);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info stack\n");
        FUN_ram_02e5d140(4,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"all",3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info all\n");
        FUN_ram_02e5d140(6,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"protocol",8);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("info protocol\n");
        FUN_ram_02e5c064();
        return;
      }
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("info:unknow dsp command!\n");
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"sysidle",7);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("sysidle\n");
      FUN_ram_02e5c626();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"sysready",8);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("sysready\n");
      FUN_ram_02e5c698();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"sysrun",6);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("sysrun\n");
      FUN_ram_02e5c6fc();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba0d0,4);
    if (iVar1 == 0) {
      FUN_ram_02d16bb0(param_1 + 4,local_38);
      if (0x20 < (int)local_38[0]) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("dsp_monCmd::e:codeID:0x%x not exist\n",local_38[0]);
      }
      FUN_ram_02e5fdf4((uint)local_38[0] & 0xff);
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"check",5);
    if (iVar1 == 0) {
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("DSP_CheckCodebank\n");
      FUN_ram_02e5fd28();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"size",4);
    if (iVar1 == 0) {
      FUN_ram_02e5fb96();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba11c,3);
    if (iVar1 == 0) {
      param_1 = param_1 + 4;
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba120,3);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("prf:now:\n");
        FUN_ram_02e5cf44(0xc,1,1,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"reset",5);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("prf:reset history\n");
        FUN_ram_02e5fede();
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eb9770,2);
      if (iVar1 == 0) {
        FUN_ram_02e5e2d4(0x3d,3);
        FUN_ram_02e5cf44(5,2,0,0);
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"off",3);
      if (iVar1 == 0) {
        FUN_ram_02e5e2d4(0x3d,0x11);
        FUN_ram_02e5cf44(5,2,0,0);
        return;
      }
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("prf:profiler results:\n");
      FUN_ram_02e601b2();
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,"coredump",8);
    if (iVar1 == 0) {
      iVar1 = FUN_ram_02e6c2b6(param_1 + 9,"unlock",6);
      if (iVar1 == 0) {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("coredump:unlock\n");
        FUN_ram_02e5cf44(0xc,1,2,0);
        return;
      }
      FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
      FUN_ram_02e6869e("coredump:issue\n");
      FUN_ram_02e5cf44(0xc,2,0,0);
      return;
    }
    iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba194,4);
    if (iVar1 != 0) {
      iVar1 = FUN_ram_02e6c2b6(param_1,&DAT_ram_02eba19c,3);
      if (iVar1 == 0) {
        uVar2 = FUN_ram_02d16bb0(param_1 + 3,local_38);
        *(undefined2 *)(unaff_gp + -0x1ec86) = local_38[0]._0_2_;
        FUN_ram_02d16bb0(uVar2,local_38);
        *(undefined2 *)(unaff_gp + -0x1ec88) = local_38[0]._0_2_;
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("msg:dspMsgIDFilter:0x%x, dspMsgSubIDFilter:0x%x\n",
                         *(undefined2 *)(unaff_gp + -0x1ec86),*(undefined2 *)(unaff_gp + -0x1ec88));
        return;
      }
      iVar1 = FUN_ram_02e6c2b6(param_1,"write",5);
      if (iVar1 == 0) {
        iVar1 = param_1 + 6;
        local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eba010,3);
        if (local_4c == (char *)0x0) {
          local_38[0] = local_4c;
          uVar2 = FUN_ram_02d16bb0(param_1 + 9,&local_4c);
          FUN_ram_02d16bb0(uVar2,local_38);
          FUN_ram_02e5e2f4((uint)local_4c & 0xffff,(uint)local_38[0] & 0xffff);
          FUN_ram_02e5cf44(5,4,0,0);
          return;
        }
        local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eb9ffc,4);
        if (local_4c == (char *)0x0) {
          local_38[0] = local_4c;
          uVar2 = FUN_ram_02d16bb0(param_1 + 10,&local_4c);
          FUN_ram_02d16bb0(uVar2,local_38);
          FUN_ram_02e5e2d4((uint)local_4c & 0xffff,(uint)local_38[0] & 0xffff);
          FUN_ram_02e5cf44(5,2,0,0);
          return;
        }
        local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eba1dc,3);
        if (local_4c == (char *)0x0) {
          local_38[0] = local_4c;
          uVar2 = FUN_ram_02d16bb0(param_1 + 9,&local_4c);
          FUN_ram_02d16bb0(uVar2,local_38);
          FUN_ram_02e5e294((uint)local_4c & 0xffff,(uint)local_38[0] & 0xffff);
          return;
        }
        local_4c = (char *)FUN_ram_02e6c2b6(iVar1,&DAT_ram_02eba1e0,3);
        if (local_4c == (char *)0x0) {
          local_38[0] = local_4c;
          uVar2 = FUN_ram_02d16bb0(param_1 + 9,&local_4c);
          FUN_ram_02d16bb0(uVar2,local_38);
          FUN_ram_02e5e2b4((uint)local_4c & 0xffff,(uint)local_38[0] & 0xffff);
          return;
        }
      }
      else {
        FUN_ram_02e6869e(&DAT_ram_02e8d700,&DAT_ram_02eb96b4);
        FUN_ram_02e6869e("unknow mon command!\n");
      }
    }
  }
  return;
}
