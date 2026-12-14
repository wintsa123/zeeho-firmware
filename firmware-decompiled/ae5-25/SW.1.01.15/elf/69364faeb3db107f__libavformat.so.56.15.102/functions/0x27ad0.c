// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 avio_seek、av_malloc、avio_get_str16le、avio_read、strcmp，使用字符串 "WM/Picture"，并访问全局量 LAB_00027b4e，根据条件分支处理。
// 名称：FUN_00027ad0
// 地址：0x27ad0
// 组件：libavformat.so.56.15.102
// 反编译器：Ghidra 12.2

void FUN_00027ad0(int param_1,char *param_2,int param_3,uint param_4,int param_5)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  uint local_c8;
  char *local_c0;
  char *local_bc;
  char acStack_b8 [64];
  int local_78 [21];

  uVar8 = 1;
  uVar7 = avio_seek(*(undefined4 *)(param_1 + 0x10),param_2,0,0,1);
  if (0x7ffffff3 < param_4) {
    return;
  }
  iVar6 = (param_4 + 0xb) * 2;
  local_c0 = (char *)av_malloc(iVar6);
  if (local_c0 == (char *)0x0) goto LAB_00027b4e;
  if (param_3 == 0) {
    avio_get_str16le(*(undefined4 *)(param_1 + 0x10),param_4,local_c0,iVar6 + -0x15);
  }
  else if (param_3 == -1) {
    avio_read(*(undefined4 *)(param_1 + 0x10),local_c0,param_4);
    local_c0[param_4] = '\0';
  }
  else {
    if (param_3 == 1) {
      pcVar1 = (char *)strcmp(param_2,"WM/Picture");
      if (pcVar1 == (char *)0x0) {
        memset(local_78,0,0x50);
        local_bc = pcVar1;
        if ((int)param_4 < 9) {
          av_log(param_1,0x10,"Invalid attached picture size: %d.\n",param_4);
        }
        else {
          local_c8 = avio_r8(*(undefined4 *)(param_1 + 0x10));
          if (0x14 < local_c8) {
            av_log(param_1,0x18,"Unknown attached picture type: %d.\n",local_c8);
            local_c8 = 0;
          }
          iVar6 = avio_rl32(*(undefined4 *)(param_1 + 0x10));
          iVar2 = avio_get_str16le(*(undefined4 *)(param_1 + 0x10),param_4 - 5,acStack_b8,0x40);
          iVar2 = (param_4 - 5) - iVar2;
          iVar5 = 0x62;
          pcVar1 = "image/gif";
          do {
            iVar3 = strncmp(pcVar1,acStack_b8,0x40);
            if (iVar3 == 0) {
              if (iVar6 < iVar2) {
                iVar3 = (iVar2 - iVar6) * 2 + 1;
                local_bc = (char *)av_malloc(iVar3);
                if (local_bc != (char *)0x0) {
                  avio_get_str16le(*(undefined4 *)(param_1 + 0x10),iVar2 - iVar6,local_bc,iVar3);
                  iVar6 = av_get_packet(*(undefined4 *)(param_1 + 0x10),local_78,iVar6);
                  if ((iVar6 < 0) ||
                     (puVar4 = (undefined4 *)avformat_new_stream(param_1,0),
                     puVar4 == (undefined4 *)0x0)) {
                    av_freep(&local_bc);
                    av_free_packet(local_78);
                  }
                  else {
                    iVar6 = puVar4[2];
                    puVar4[0x12] = puVar4[0x12] | 0x400;
                    *(undefined4 *)(iVar6 + 8) = 0;
                    *(int *)(iVar6 + 0x30) = iVar5;
                    memcpy(puVar4 + 0x1a,local_78,0x50);
                    puVar4[0x22] = *puVar4;
                    puVar4[0x23] = puVar4[0x23] | 1;
                    if (*local_bc == '\0') {
                      av_freep(&local_bc);
                    }
                    else {
                      av_dict_set(puVar4 + 0x16,"title",local_bc,8);
                    }
                    av_dict_set(puVar4 + 0x16,"comment",(&PTR_s_Other_000e7868)[local_c8],0);
                  }
                }
              }
              else {
                av_log(param_1,0x10,"Invalid attached picture data size: %d >= %d.\n",iVar6,iVar2);
              }
              goto LAB_00027b4e;
            }
            iVar5 = *(int *)(pcVar1 + 0x44);
            pcVar1 = pcVar1 + 0x24;
          } while (iVar5 != 0);
          av_log(param_1,0x10,"Unknown attached picture mimetype: %s.\n",acStack_b8);
        }
      }
      else {
        iVar6 = strcmp(param_2,"ID3");
        if (iVar6 == 0) {
          local_78[0] = iVar6;
          FUN_00048ef8(param_1,&DAT_000ae028,local_78,param_4);
          if (local_78[0] != 0) {
            FUN_00048fe4(param_1,local_78);
          }
          FUN_00048f20(local_78);
        }
        else {
          av_log(param_1,0x28,"Unsupported byte array in tag %s.\n",param_2);
        }
      }
      goto LAB_00027b4e;
    }
    if (3 < param_3 - 2U) {
      if (param_3 == 6) {
        av_log(param_1,0x30,"Unsupported GUID value in tag %s.\n",param_2);
      }
      else {
        av_log(param_1,0x30,"Unsupported value type %d in tag %s.\n",param_3,param_2);
      }
      goto LAB_00027b4e;
    }
    if (param_3 == 4) {
      uVar8 = avio_rl64(*(undefined4 *)(param_1 + 0x10));
    }
    else if ((param_3 == 5) || ((param_3 != 3 && (param_5 != 0x20)))) {
      uVar8 = avio_rl16();
    }
    else {
      uVar8 = avio_rl32();
    }
    snprintf(local_c0,0x16,"%llu");
  }
  if (*local_c0 != '\0') {
    av_dict_set(param_1 + 0x474,param_2,local_c0,0,uVar8);
  }
LAB_00027b4e:
  av_freep(&local_c0);
  avio_seek(*(undefined4 *)(param_1 + 0x10),0,(uint)uVar7 + param_4,
            (int)((ulonglong)uVar7 >> 0x20) +
            ((int)param_4 >> 0x1f) + (uint)CARRY4((uint)uVar7,param_4),0);
  return;
}
