// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_00012bac、fwrite、memcpy、strcmp、strncpy，使用字符串 "[AST][ERR]Failed to init signal. "，并访问全局量 LAB_00012d24_1，根据条件分支处理。
// 名称：FUN_00010fa4
// 地址：0x10fa4
// 组件：as_spaudiorecord
// 反编译器：Ghidra 12.2

undefined4 FUN_00010fa4(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  SPAudioRecord *pSVar6;
  uint uVar7;
  void *pvVar8;
  void *pvVar9;
  long lVar10;
  byte bVar11;
  char *pcVar12;
  undefined4 *puVar13;
  void *pvVar14;
  char *__s1;
  bool bVar15;
  undefined4 local_204;
  undefined4 *local_1fc [2];
  void *local_1f4 [2];
  long local_1ec;
  int iStack_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_1dc;
  undefined4 uStack_1d8;
  undefined4 local_1d4;
  undefined4 uStack_1d0;
  char local_1c4 [64];
  char local_184 [64];
  char local_144 [256];
  int local_44;
  void *local_40;
  void *local_3c;
  long local_38;
  long local_34;
  long local_30;
  undefined1 local_2c;
  byte local_2b;

  iVar2 = FUN_00012bac(&LAB_00012d24_1);
  if (iVar2 < 0) {
    fwrite("[AST][ERR]Failed to init signal.\n",1,0x21,stdout);
    return 0xffffffff;
  }
  memcpy(local_1c4,"example0",0x19c);
  if (0 < param_1) {
    puVar13 = (undefined4 *)(param_2 + -4);
    iVar2 = 0;
    do {
      puVar13 = puVar13 + 1;
      pcVar12 = (char *)*puVar13;
      cVar1 = *pcVar12;
      if ((((cVar1 == '-') && (pcVar12[1] == 'h')) && (pcVar12[2] == '\0')) ||
         (iVar3 = strcmp(pcVar12,"--help"), iVar3 == 0)) {
        bVar15 = false;
        goto LAB_000111f6;
      }
      if (cVar1 == '-') {
        if ((pcVar12[1] == 'g') && (pcVar12[2] == '=')) {
          strncpy(local_1c4,pcVar12 + 3,0x40);
        }
        else if ((pcVar12[1] == 'n') && (pcVar12[2] == '=')) {
          strncpy(local_184,pcVar12 + 3,0x40);
        }
        else if ((pcVar12[1] == 'v') && (pcVar12[2] == '=')) {
          strncpy(local_144,pcVar12 + 3,0x100);
        }
        else if ((pcVar12[1] == 'r') && (pcVar12[2] == '=')) {
          local_44 = strtol(pcVar12 + 3,(char **)0x0,10);
        }
        else if ((pcVar12[1] == 's') && (pcVar12[2] == '=')) {
          local_40 = (void *)strtol(pcVar12 + 3,(char **)0x0,10);
        }
        else if ((pcVar12[1] == 'c') && (pcVar12[2] == '=')) {
          local_3c = (void *)strtol(pcVar12 + 3,(char **)0x0,10);
        }
        else {
          if ((pcVar12[1] != 'b') || (pcVar12[2] != '=')) goto LAB_0001102a;
          local_38 = strtol(pcVar12 + 3,(char **)0x0,10);
        }
      }
      else {
LAB_0001102a:
        iVar3 = strncmp(pcVar12,"-u=",3);
        if (iVar3 == 0) {
          local_34 = strtol(pcVar12 + 3,(char **)0x0,10);
        }
        else {
          iVar3 = strncmp(pcVar12,"-z=",3);
          if (iVar3 == 0) {
            local_30 = strtol(pcVar12 + 3,(char **)0x0,10);
          }
          else {
            iVar3 = strncmp(pcVar12,"--progress=",0xb);
            if (iVar3 == 0) {
              strncpy(local_1c4,pcVar12 + 0xb,0x40);
            }
            else {
              iVar3 = strncmp(pcVar12,"--name=",7);
              if (iVar3 == 0) {
                strncpy(local_184,pcVar12 + 7,0x40);
              }
              else {
                iVar3 = strncmp(pcVar12,"--save=",7);
                if (iVar3 == 0) {
                  strncpy(local_144,pcVar12 + 7,0x100);
                }
                else {
                  iVar3 = strncmp(pcVar12,"--resource=",0xb);
                  if (iVar3 == 0) {
                    local_44 = strtol(pcVar12 + 0xb,(char **)0x0,10);
                  }
                  else {
                    iVar3 = strncmp(pcVar12,"--sample=",9);
                    if (iVar3 == 0) {
                      local_40 = (void *)strtol(pcVar12 + 9,(char **)0x0,10);
                    }
                    else {
                      iVar3 = strncmp(pcVar12,"--channel=",10);
                      if (iVar3 == 0) {
                        local_3c = (void *)strtol(pcVar12 + 10,(char **)0x0,10);
                      }
                      else {
                        iVar3 = strncmp(pcVar12,"--bit=",6);
                        if (iVar3 == 0) {
                          local_38 = strtol(pcVar12 + 6,(char **)0x0,10);
                        }
                        else {
                          iVar3 = strncmp(pcVar12,"--usage=",8);
                          if (iVar3 == 0) {
                            local_34 = strtol(pcVar12 + 8,(char **)0x0,10);
                          }
                          else {
                            iVar3 = strncmp(pcVar12,"--size=",7);
                            if (iVar3 == 0) {
                              local_30 = strtol(pcVar12 + 7,(char **)0x0,10);
                            }
                            else {
                              iVar3 = strncmp(pcVar12,"--priority=",0xb);
                              if (iVar3 == 0) {
                                lVar10 = strtol(pcVar12 + 0xb,(char **)0x0,10);
                                local_2c = (undefined1)lVar10;
                              }
                              else {
                                iVar3 = strcmp(pcVar12,"--asr");
                                if (iVar3 == 0) {
                                  local_2b = local_2b | 1;
                                }
                                else {
                                  iVar3 = strcmp(pcVar12,"--aec");
                                  if (iVar3 == 0) {
                                    local_2b = local_2b | 2;
                                  }
                                  else {
                                    iVar3 = strcmp(pcVar12,"--agc");
                                    if (iVar3 == 0) {
                                      local_2b = local_2b | 4;
                                    }
                                    else {
                                      iVar3 = strcmp(pcVar12,"--nr");
                                      if (iVar3 == 0) {
                                        local_2b = local_2b | 8;
                                      }
                                      else {
                                        iVar3 = strcmp(pcVar12,"--bandpass");
                                        if (iVar3 == 0) {
                                          local_2b = local_2b | 0x10;
                                        }
                                        else {
                                          iVar3 = strcmp(pcVar12,"--noise");
                                          if (iVar3 == 0) {
                                            local_2b = local_2b | 0x20;
                                          }
                                          else {
                                            iVar3 = strcmp(pcVar12,"--eq");
                                            if (iVar3 == 0) {
                                              local_2b = local_2b | 0x40;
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
            }
          }
        }
      }
      iVar2 = iVar2 + 1;
    } while (param_1 != iVar2);
  }
  bVar15 = true;
LAB_000111f6:
  if (local_1c4[0] == '\0') {
    fwrite("[AST][ERR]Invalid progress name, please input a valid value.\n",1,0x3d,stdout);
    if (local_184[0] != '\0') {
      bVar15 = false;
      if (local_144[0] != '\0') goto LAB_000112ca;
LAB_000118ac:
      fwrite("[AST][ERR]Inexistent file name, record to track will be activated.\n",1,0x43,stdout);
      goto LAB_00011218;
    }
  }
  else if (local_184[0] != '\0') {
    if (local_144[0] == '\0') goto LAB_000118ac;
LAB_00011218:
    if (!bVar15) goto LAB_000112ca;
    fprintf(stdout,"[AST][INF]Args:\nprogressName:%s\nname=%s\nfile=%s\nresource=%d\n",local_1c4,
            local_184,local_144,local_44);
    if (local_1c4[0] != '\0') {
      prctl(0xf,local_1c4,0,0,0);
    }
    if (local_144[0] == '\0') {
      bVar15 = false;
LAB_000118d2:
      local_1f4[0] = local_40;
      local_1f4[1] = local_3c;
      local_1ec = local_38;
      if (local_144[0] == '\0') {
        piVar5 = operator_new(0x44);
        FUN_00012608(piVar5,local_1f4);
      }
      else {
        piVar5 = operator_new(0x40);
        FUN_000124b4(piVar5,local_144,local_1f4,bVar15);
      }
      pvVar14 = (void *)0x0;
    }
    else {
      pcVar12 = strrchr(local_144,0x2e);
      if ((pcVar12 == (char *)0x0) || (__s1 = pcVar12 + 1, pcVar12[1] == '\0')) {
        fwrite("[AST][ERR]Unknown file type.\n",1,0x1d,stdout);
        return 0xffffffff;
      }
      iVar3 = 1;
      iVar2 = strcmp(__s1,"wav");
      local_1f4[0] = DAT_000250e0;
      local_1f4[1] = DAT_000250e4;
      local_1ec = DAT_000250e8;
      iStack_1e8 = DAT_000250ec;
      local_1e4 = DAT_000250f0;
      local_1e0 = DAT_000250f4;
      local_1dc = DAT_000250f8;
      uStack_1d8 = DAT_000250fc;
      local_1d4 = DAT_00025100;
      uStack_1d0 = DAT_00025104;
      while( true ) {
        iVar4 = strcasecmp((char *)local_1fc[iVar3 * 2],__s1);
        if (iVar4 == 0) break;
        iVar3 = iVar3 + 1;
        if (iVar3 == 6) {
          fprintf(stdout,"[AST][INF]File suffix=%s, codec=%d.\n",__s1,-1);
LAB_000117ce:
          fwrite("[AST][ERR]Failed to create audio data writer.\n",1,0x2e,stdout);
          return 0xffffffff;
        }
      }
      pvVar14 = local_1f4[(iVar3 + -1) * 2 + 1];
      fprintf(stdout,"[AST][INF]File suffix=%s, codec=%d.\n",__s1,(int)pvVar14);
      if (pvVar14 != (void *)0x20) {
        if ((int)pvVar14 < 0x21) {
          if (pvVar14 == (void *)0x0) {
            bVar15 = iVar2 == 0;
            goto LAB_000118d2;
          }
          if (pvVar14 != (void *)0x10) goto LAB_000117ce;
        }
        else if (pvVar14 != (void *)0x41) goto LAB_000117ce;
      }
      piVar5 = operator_new(0x3c);
      FUN_00012140(piVar5,local_144);
      if (local_44 != 2) {
        fprintf(stdout,
                "[AST][WRN]Invalid resource type, force to AUDIO_RECORD_RESOURCE_TYPE_INPUT0_UPLINK(%d).\n"
                ,2);
        local_44 = 2;
      }
    }
    iVar2 = FUN_000120b8(piVar5);
    if (iVar2 != 0) {
      fwrite("[AST][ERR]Invalid audio data writer.\n",1,0x25,stdout);
      return 0xffffffff;
    }
    iVar2 = FUN_00012cc0(local_3c);
    iVar3 = FUN_00012ce4(local_38);
    if (local_44 == 2) {
      local_1f4[0] = (void *)FUN_00012cac(pvVar14);
      if (local_34 == 2) {
        if (local_1f4[0] == (void *)0x0) {
          local_1f4[0] = (void *)0x9;
        }
      }
      else if (local_34 == 3) {
        if (local_1f4[0] == (void *)0x0) {
          local_1f4[0] = (void *)0xa;
        }
        else if ((int)local_1f4[0] - 4U < 2) {
          local_1f4[0] = (void *)0xb;
        }
      }
      uVar7 = (uint)local_2b;
      local_1e4 = ((uVar7 & 3) >> 1) << 8;
      local_1e4 = CONCAT13((char)((uVar7 & 0xf) >> 3),(undefined3)local_1e4);
      local_1f4[1] = local_40;
      local_1e4 = CONCAT31(local_1e4._1_3_,local_2b) & 0xffffff01;
      local_1e4._0_3_ = CONCAT12((char)((uVar7 & 7) >> 2),(undefined2)local_1e4);
      local_1e0._0_3_ =
           CONCAT12((char)((uVar7 & 0x7f) >> 6),
                    CONCAT11((char)((uVar7 & 0x3f) >> 5),(char)((uVar7 & 0x1f) >> 4)));
      if (31999 < (int)local_40) {
        local_1dc = 8000;
      }
      local_1ec = iVar3;
      iStack_1e8 = iVar2;
      pSVar6 = (SPAudioRecord *)
               audio::SPAudioRecord::create
                         (local_184,"uplink",(audio_uplink_parameter_t *)local_1f4);
LAB_0001191c:
      if (local_184[0] != '\0') {
        if (pSVar6 != (SPAudioRecord *)0x0) {
          sleep(1);
          iVar3 = (*(code *)**(undefined4 **)pSVar6)(pSVar6);
          if (iVar3 != 0) {
            fprintf(stdout,"[AST][ERR]Failed to clear audio record before start(%s).\n",local_184);
          }
          iVar3 = (**(code **)(*(int *)pSVar6 + 4))(pSVar6);
          if (iVar3 != 0) {
            fprintf(stdout,"[AST][ERR]Failed to start audio record(%s).\n",local_184);
            return 0xffffffff;
          }
          if (0 < local_30) {
            iVar2 = local_30 << 10;
          }
          if (local_30 < 1) {
            iVar2 = 0x7fffffff;
          }
          uVar7 = (**(code **)(*(int *)pSVar6 + 0x14))(pSVar6);
          if ((int)uVar7 < 1) {
            fprintf(stdout,"[AST][ERR]Failed to get per loop size(%d).\n",uVar7);
            return 0xffffffff;
          }
          pvVar14 = operator_new__(uVar7);
          bVar11 = DAT_00025109;
          if (iVar2 < (int)uVar7) {
            bVar11 = DAT_00025109 | 1;
          }
          local_204 = 0;
          puVar13 = &stdout;
          if (bVar11 == 0) {
            local_1fc[0] = &stdout;
            do {
              pvVar8 = (void *)(**(code **)(*(int *)pSVar6 + 0x1c))(pSVar6,pvVar14,uVar7,1);
              if ((int)pvVar8 < 1) {
LAB_00011a02:
                local_204 = 0xffffffff;
                puVar13 = local_1fc[0];
                goto LAB_000119d0;
              }
              iVar2 = iVar2 - (int)pvVar8;
              local_1f4[0] = pvVar14;
              local_1f4[1] = pvVar8;
              pvVar9 = (void *)(**(code **)(*piVar5 + 0x10))
                                         (piVar5,(audio_uplink_parameter_t *)local_1f4);
              if (pvVar8 != pvVar9) goto LAB_00011a02;
              bVar11 = DAT_00025109;
              if (iVar2 < (int)uVar7) {
                bVar11 = DAT_00025109 | 1;
              }
            } while (bVar11 == 0);
            puVar13 = local_1fc[0];
          }
LAB_000119d0:
          operator_delete__(pvVar14);
          iVar2 = (**(code **)(*(int *)pSVar6 + 8))(pSVar6);
          if (iVar2 != 0) {
            fprintf((FILE *)*puVar13,"[AST][ERR]Failed to stop audio record(%s).\n",local_184);
          }
          iVar2 = (*(code *)**(undefined4 **)pSVar6)(pSVar6);
          if (iVar2 != 0) {
            fprintf((FILE *)*puVar13,"[AST][ERR]Failed to clear audio record after stop(%s).\n",
                    local_184);
          }
          (**(code **)(*piVar5 + 4))(piVar5);
          audio::SPAudioRecord::destroy(pSVar6);
          return local_204;
        }
        goto LAB_00011864;
      }
    }
    else {
      if (local_44 == 3) {
        pSVar6 = (SPAudioRecord *)
                 audio::SPAudioRecord::create(local_184,"input1",(int)local_40,iVar3,iVar2,0x60);
        goto LAB_0001191c;
      }
      if (local_44 == 1) {
        pSVar6 = (SPAudioRecord *)
                 audio::SPAudioRecord::create(local_184,"input0",(int)local_40,iVar3,iVar2,0x60);
        goto LAB_0001191c;
      }
      if (local_184[0] != '\0') goto LAB_00011864;
    }
    fwrite("[AST][ERR]Invalid name for record.\n",1,0x23,stdout);
LAB_00011864:
    fprintf(stdout,"[AST][ERR]Failed to create audio record(%s).\n",local_184);
    return 0xffffffff;
  }
  fwrite("[AST][ERR]Invalid track name, please input a valid value.\n",1,0x3a,stdout);
  if (local_144[0] == '\0') {
    fwrite("[AST][ERR]Inexistent file name, record to track will be activated.\n",1,0x43,stdout);
  }
LAB_000112ca:
  fputc(10,stdout);
  fwrite("NAME\n",1,5,stdout);
  fwrite("    as_spaudiorecord\n",1,0x15,stdout);
  fputc(10,stdout);
  fwrite("SYNOPSIS\n",1,9,stdout);
  fwrite("    as_spaudiorecord [OPTION]...\n",1,0x21,stdout);
  fputc(10,stdout);
  fwrite("DESCRIPTION\n",1,0xc,stdout);
  fwrite("    Record microphone input audio data to files use audio service, PCM/AAC/MSBC/OPUS are supported.\n"
         ,1,100,stdout);
  fwrite("    Mandatory arguments to long options are mandatory for short options too.\n",1,0x4d,
         stdout);
  fputc(10,stdout);
  fwrite("    -g, --progress=progressName [default=NULL]\n",1,0x2f,stdout);
  fwrite("      Name of current progress, max length 16 bytes(include \'\\0\').\n",1,0x43,stdout);
  fputc(10,stdout);
  fwrite("    -n, --name=recordName [default=record0]\n",1,0x2c,stdout);
  fwrite("      Name of audio record.\n",1,0x1c,stdout);
  fwrite("    -v, --file=saveFileName [default=NULL]\n",1,0x2b,stdout);
  fwrite("      Full file name expected to save, please include a SUFFIX to choose a CODEC type.\n",
         1,0x57,stdout);
  fwrite("      \'.pcm/.wav/.aac/.msbc/.opus\'\n",1,0x23,stdout);
  fwrite("      For \'-r=1\', \'.pcm/.wav\' ONLY.\n",1,0x24,stdout);
  fwrite("      For \'-v\' is inexistent, record to track will be activated.\n",1,0x41,stdout);
  fwrite("    -r, --resource=resource [default=2]\n",1,0x28,stdout);
  fwrite("      Resource type of audio record.\n",1,0x25,stdout);
  fputc(10,stdout);
  fwrite("      1 - Input0 Rawmic\n",1,0x18,stdout);
  fwrite("      2 - Input0 Uplink\n",1,0x18,stdout);
  fwrite("      3 - Input1 Rawmic\n",1,0x18,stdout);
  fwrite("    -s, --sample=sampleFrequency [default=16000]\n",1,0x31,stdout);
  fwrite("      Sample frequency of audio data, 4000Hz-48000Hz.\n",1,0x36,stdout);
  fwrite("      For \'-r=2\' & \'.pcm/.wav\', 8000/16000/24000/32000/48000 ONLY.\n",1,0x43,stdout);
  fwrite("      For \'-r=2\' & \'.msbc\', 16000 ONLY.\n",1,0x28,stdout);
  fwrite("      For \'-r=2\' & \'--asr\', 24000/32000/48000 ONLY.\n",1,0x34,stdout);
  fwrite("    -c, --channel=channel [default=1]\n",1,0x26,stdout);
  fwrite("      Channel mode of audio data.\n",1,0x22,stdout);
  fwrite("      For \'-r=2\', \'Mono\' ONLY.\n",1,0x1f,stdout);
  fputc(10,stdout);
  fwrite("      1   - Mono\n",1,0x11,stdout);
  fwrite("      2   - Stereo\n",1,0x13,stdout);
  fwrite("    -b, --bit=bitDepth [default=16]\n",1,0x24,stdout);
  fwrite("      Bit depth of audio data.\n",1,0x1f,stdout);
  fwrite("      For \'-r=2\', \'Signed 16-bits Little Endian\' ONLY.\n",1,0x37,stdout);
  fputc(10,stdout);
  fwrite("      8  - Unsigned 8-bits\n",1,0x1b,stdout);
  fwrite("      16 - Signed 16-bits Little Endian\n",1,0x28,stdout);
  fwrite("      32 - Signed 32-bits Little Endian\n",1,0x28,stdout);
  fwrite("      Refer to source code to learn about more type of \'bitDepth\'.\n",1,0x43,stdout);
  fwrite("    -u, --usage=recordUsage [default=1]\n",1,0x28,stdout);
  fwrite("      Usage of the record, for \'.pcm/.wav/.aac\' ONLY.\n",1,0x36,stdout);
  fputc(10,stdout);
  fwrite("      1 - Default\n",1,0x12,stdout);
  fwrite("      2 - Phone Call\n",1,0x15,stdout);
  fwrite("      3 - Speech\n",1,0x11,stdout);
  fwrite("    -z, --size=size [default=64]\n",1,0x21,stdout);
  fwrite("      Audio record data size, uint is KB.\n",1,0x2a,stdout);
  fwrite("      For \'-z=0\' or negative, this progress exit never unless manually.\n",1,0x48,stdout
        );
  fwrite("    --priority=priority [default=0]\n",1,0x24,stdout);
  fwrite("      Priority when select this source, -128~127, for \'-r=2\' ONLY.\n",1,0x43,stdout);
  fwrite("    --asr\n",1,10,stdout);
  fwrite("      Enable ASR, for \'-r=2\' ONLY.\n",1,0x23,stdout);
  fwrite("    --aec\n",1,10,stdout);
  fwrite("      Enable AEC, for \'-r=2\' ONLY.\n",1,0x23,stdout);
  fwrite("    --agc\n",1,10,stdout);
  fwrite("      Enable AGC, for \'-r=2\' ONLY.\n",1,0x23,stdout);
  fwrite("    --nr\n",1,9,stdout);
  fwrite("      Enable NR, for \'-r=2\' ONLY.\n",1,0x22,stdout);
  fwrite("    --bandpass\n",1,0xf,stdout);
  fwrite("      Enable BANDPASS, for \'-r=2\' ONLY.\n",1,0x28,stdout);
  fwrite("    --noise\n",1,0xc,stdout);
  fwrite("      Enable COMFORT_NOISE, for \'-r=2\' ONLY.\n",1,0x2d,stdout);
  fwrite("    --eq\n",1,9,stdout);
  fwrite("      Enable EQ, for \'-r=2\' ONLY.\n",1,0x22,stdout);
  fwrite("    -h, --help\n",1,0xf,stdout);
  fwrite("      Help specification.\n",1,0x1a,stdout);
  fputc(10,stdout);
  fwrite("  EXIT STATUS\n",1,0xe,stdout);
  fwrite("    0  - No error.\n",1,0x13,stdout);
  fwrite("    -1 - Errors happen.\n",1,0x18,stdout);
  fputc(10,stdout);
  fwrite("[AST][ERR]Failed to parse arg.\n",1,0x1f,stdout);
  return 0xffffffff;
}
