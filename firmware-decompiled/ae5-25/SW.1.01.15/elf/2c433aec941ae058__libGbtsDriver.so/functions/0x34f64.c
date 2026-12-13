// 功能：处理 HciEvtRtl 事件。
// 名称：onHciEvtRtl
// 地址：0x34f64
// 组件：libGbtsDriver.so
// 反编译器：Ghidra 12.2

void onHciEvtRtl(byte *param_1)

{
  short sVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  char local_38 [32];

  if ((DAT_00145bc8 != '\0') && (patch_done == 0)) {
    if (*param_1 == 0xe) {
      if (param_1[5] == 0) {
        if (DAT_0013143c == -1) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            sVar1 = *(short *)(param_1 + 0xc);
            if (sVar1 == -0x789f) {
              if (*(short *)(param_1 + 7) == 0xb) {
                iVar2 = driver_get_log_level();
                if (1 < iVar2) {
                  fprintf(stdout,"[GOC-D] is goc rf%s","\n");
                }
              }
              else if ((*(short *)(param_1 + 7) == 10) &&
                      (iVar2 = driver_get_log_level(), 1 < iVar2)) {
                fprintf(stdout,"[GOC-D] is goc rd%s","\n");
              }
              set_check_type(4);
            }
            else if (sVar1 == -0x77df) {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] is goc RG :%x%s",(uint)*(ushort *)(param_1 + 7),"\n");
              }
              set_check_type(4);
            }
            else if (sVar1 == -0x78dd) {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] is goc 725/6 :%x%s",(uint)*(ushort *)(param_1 + 7),"\n");
              }
            }
            else {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] already pacth:%x,%x%s",(uint)*(ushort *)(param_1 + 0xc),
                        (uint)*(ushort *)(param_1 + 7),"\n");
              }
            }
            DAT_00131440 = (uint)*(ushort *)(param_1 + 0xc);
            FUN_00033b14(DAT_00131440,*(undefined2 *)(param_1 + 7));
            if (DAT_00131440 == 0x8821) {
              DAT_0013143c = -5;
              send_next_cmd();
            }
            else {
              iVar2 = driver_get_module();
              if (iVar2 == 0x8207) {
                DAT_0013143c = -5;
                send_next_cmd();
              }
              else if (DAT_00131440 == 0x8761) {
                DAT_0013143c = -6;
                send_next_cmd();
              }
              else {
                DAT_0013143c = -6;
                send_next_cmd();
              }
            }
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"\n");
            }
          }
        }
        else if (DAT_0013143c == -2) {
          if (*(short *)(param_1 + 3) == -0x393) {
            prepare_patch(param_1[6]);
            DAT_0013143c = 0;
            send_next_cmd();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %x04x,received:%04x%s",0xfc6d,
                      (uint)*(ushort *)(param_1 + 3),"\n");
            }
          }
        }
        else if (DAT_0013143c == -3) {
          if (*(short *)(param_1 + 3) == 0x1001) {
            if (DAT_00145bc4 != 0) {
              (**(code **)(g_profile_func + 0x78))(DAT_00145bc4,0);
              DAT_00145bc4 = 0;
            }
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] patch done:lmp version=%04x%s",
                      (uint)*(ushort *)(param_1 + 0xc),"\n");
            }
            patch_done = 1;
            DAT_00145bc8 = '\0';
            if (DAT_00145bbc != 0) {
              driver_CsrPmemFree();
            }
            DAT_00145bbc = 0;
            DAT_00145bb8 = 0;
            if (DAT_00145bb0 != 0) {
              driver_CsrPmemFree();
            }
            DAT_00145bb0 = 0;
            DAT_00145bb4 = 0;
            if (DAT_00145ba8 != 0) {
              driver_CsrPmemFree();
            }
            DAT_00145ba8 = 0;
            DAT_00145bac = 0;
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:done wait for %04x,received:%04x%s",0x1001,
                      (uint)*(ushort *)(param_1 + 3),"\n");
            }
          }
        }
        else if (DAT_0013143c == -8) {
          iVar2 = driver_get_log_level();
          if (1 < iVar2) {
            fprintf(stdout,"[GOC-D] Read local dev:%s%s",(char *)(param_1 + 6),"\n");
          }
          DAT_0013143c = -5;
          send_next_cmd();
        }
        else if (DAT_0013143c == -5) {
          local_38[0] = '\0';
          local_38[1] = '\0';
          local_38[2] = '\0';
          local_38[3] = '\0';
          local_38[4] = '\0';
          local_38[5] = '\0';
          local_38[6] = '\0';
          local_38[7] = '\0';
          local_38[8] = '\0';
          local_38[9] = '\0';
          local_38[10] = '\0';
          local_38[0xb] = '\0';
          local_38[0xc] = '\0';
          local_38[0xd] = '\0';
          local_38[0xe] = '\0';
          local_38[0xf] = '\0';
          local_38[0x10] = '\0';
          local_38[0x11] = '\0';
          local_38[0x12] = '\0';
          local_38[0x13] = '\0';
          local_38[0x14] = '\0';
          local_38[0x15] = '\0';
          local_38[0x16] = '\0';
          local_38[0x17] = '\0';
          local_38[0x18] = '\0';
          local_38[0x19] = '\0';
          local_38[0x1a] = '\0';
          local_38[0x1b] = '\0';
          local_38[0x1c] = '\0';
          local_38[0x1d] = '\0';
          for (iVar2 = 0; iVar2 < 6; iVar2 = iVar2 + 1) {
            sVar3 = strlen(local_38);
            sprintf(local_38 + sVar3,"%02x",(uint)param_1[-iVar2 + 0xb]);
            *(byte *)((int)&DAT_00145ba0 + iVar2) = param_1[-iVar2 + 0xb];
          }
          iVar2 = is_goodocom_dev(local_38,0);
          if (iVar2 == 0) {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] first check fail 1%s","\n");
            }
            Pwd_mcu_inter();
            if ((param_1[0xb] == 0) && (param_1[10] == 0xe0)) {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] use goc addr%s","\n");
              }
              puVar4 = (undefined4 *)get_server_addr();
              DAT_00145ba0 = *puVar4;
              DAT_00145ba4 = *(undefined2 *)(puVar4 + 1);
            }
            else {
              iVar2 = driver_get_log_level();
              if (1 < iVar2) {
                fprintf(stdout,"[GOC-D] use efuse addr%s","\n");
              }
            }
            rtl_set_config_addr(&DAT_00145ba0);
            if (addrUpdateCallback != (code *)0x0) {
              (*addrUpdateCallback)(&DAT_00145ba0);
            }
            DAT_0013143c = -6;
            send_next_cmd();
          }
          else {
            iVar2 = driver_get_log_level();
            if (1 < iVar2) {
              fprintf(stdout,"[GOC-D] hex goodocm dev%s","\n");
            }
            rtl_set_config_addr(&DAT_00145ba0);
            if (addrUpdateCallback != (code *)0x0) {
              (*addrUpdateCallback)(&DAT_00145ba0);
            }
            DAT_0013143c = -6;
            send_next_cmd();
          }
        }
        else if (DAT_0013143c == -6) {
          DAT_0013143c = -2;
          send_next_cmd();
        }
        else {
          if (DAT_0013143c < 0) {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:cur_index=%d%s",DAT_0013143c,"\n");
            }
                    /* WARNING: Subroutine does not return */
            exit(-4);
          }
          if (*(short *)(param_1 + 3) == -0x3e0) {
            DAT_0013143c = DAT_0013143c + 1;
            send_next_cmd();
          }
          else {
            iVar2 = driver_get_log_level();
            if (0 < iVar2) {
              fprintf(stderr,"[GOC-E] patch error:wait for %04x,received:%04x%s",0xfc20,
                      (uint)*(ushort *)(param_1 + 3),"\n");
            }
          }
        }
      }
      else {
        iVar2 = driver_get_log_level();
        if (0 < iVar2) {
          fprintf(stderr,"[GOC-E] patch error,received status:%02x,cmd=%04x%s",(uint)param_1[5],
                  (uint)*(ushort *)(param_1 + 3),"\n");
        }
        send_next_cmd();
      }
    }
    else {
      iVar2 = driver_get_log_level();
      if (0 < iVar2) {
        fprintf(stderr,"[GOC-E] patch:error event:%x%s",(uint)*param_1,"\n");
      }
    }
  }
  return;
}
