// 功能：实现 pfc_verify_update_checksum：设置、写入或发送数据；调用 spplfctrl::PlatformControl::pfc_verify_update_checksum、open64、__android_log_print、lseek64、read，使用字符串 "PlatformControlImpl"，并访问全局量 LAB_00020da6，根据条件分支处理。
// 名称：pfc_verify_update_checksum
// 地址：0x20d50
// 组件：libpfc_service.so
// 反编译器：Ghidra 12.2

/* spplfctrl::PlatformControl::pfc_verify_update_checksum(unsigned int, char*) */

undefined4 __thiscall
spplfctrl::PlatformControl::pfc_verify_update_checksum
          (PlatformControl *this,uint param_1,char *param_2)

{
  uint uVar1;
  int __fd;
  ssize_t sVar2;
  int iVar3;
  void *__buf;
  ulong uVar4;
  char *pcVar5;
  size_t __nbytes;
  undefined4 uVar6;
  uint uVar7;
  byte *pbVar8;
  __off64_t _Var9;
  __off64_t _Var10;
  uint local_1b8;
  int iStack_1b4;
  uint local_1ac;
  char acStack_19c [12];
  byte abStack_190 [16];
  undefined1 auStack_180 [23];
  undefined1 local_169;
  uint local_168;
  uint uStack_164;
  char local_160 [32];
  char local_140;
  char local_13f;
  undefined1 local_13e;
  char acStack_e8 [10];
  ushort local_de;
  int local_dc;
  uint local_d8;

  __fd = open64(param_2,0);
  if (__fd < 0) {
    __android_log_print(6,"PlatformControlImpl","Open %s failed %d\n",param_2,__fd);
    return 0xffffffff;
  }
  _Var9 = lseek64(__fd,0,2);
  if (_Var9 < 0) {
    pcVar5 = "Get file size error\n";
LAB_00020da6:
    __android_log_print(6,"PlatformControlImpl",pcVar5);
  }
  else {
    _Var10 = lseek64(__fd,0,0);
    if (_Var10 < 0) {
      pcVar5 = "Seek bin_file_header error\n";
      goto LAB_00020da6;
    }
    sVar2 = read(__fd,acStack_e8,0xc0);
    if (sVar2 != 0xc0) {
      pcVar5 = "Read bin_file_header error\n";
      goto LAB_00020da6;
    }
    iVar3 = strncmp(acStack_e8,"GEMINI",6);
    if (iVar3 == 0) {
      local_1ac = local_dc + local_d8 + 10;
      if ((uint)local_de * 0x400 < local_1ac) {
        pcVar5 = "%s no room for md5_sum_header\n";
LAB_00020e30:
        uVar6 = 0xfffffff7;
        __android_log_print(6,"PlatformControlImpl",pcVar5,param_2);
        goto LAB_00020e3a;
      }
      _Var10 = lseek64(__fd,(ulonglong)(local_dc + local_d8),0);
      if (_Var10 < 0) {
        pcVar5 = "Seek t_md5_sum_header error\n";
      }
      else {
        sVar2 = read(__fd,acStack_19c,10);
        if (sVar2 == 10) {
          iVar3 = strncmp(acStack_19c,"MD5SUM",6);
          if (iVar3 == 0) {
            for (param_2 = (char *)0x0; uVar6 = 0, (int)param_2 < (int)(local_d8 >> 5);
                param_2 = param_2 + 1) {
              _Var10 = lseek64(__fd,(ulonglong)(uint)(local_dc + (int)param_2 * 0x20),0);
              if (_Var10 < 0) {
                pcVar5 = "Seek PACK_BIN %d header error\n";
                goto LAB_00020e06;
              }
              sVar2 = read(__fd,auStack_180,0x20);
              if (sVar2 != 0x20) {
                pcVar5 = "Read PACK_BIN %d header error\n";
                goto LAB_00020e06;
              }
              local_1b8 = (uint)_Var9;
              iStack_1b4 = (int)((ulonglong)_Var9 >> 0x20);
              local_169 = 0;
              if (iStack_1b4 < (int)(uint)(local_1b8 < uStack_164 + local_168)) {
                __android_log_print(6,"PlatformControlImpl",
                                    "PACK_BIN %d[%s] offset %d size %d error flen %lld\n",param_2,
                                    auStack_180,uStack_164,local_168);
                goto LAB_00020dac;
              }
              _Var10 = lseek64(__fd,(ulonglong)local_1ac,0);
              if (_Var10 < 0) {
                pcVar5 = "Seek PACK_BIN %d[%s] md5_sum error\n";
LAB_00020f46:
                __android_log_print(6,"PlatformControlImpl",pcVar5,param_2,auStack_180);
                goto LAB_00020dac;
              }
              sVar2 = read(__fd,local_160,0x20);
              uVar1 = uStack_164;
              uVar7 = local_168;
              if (sVar2 != 0x20) {
                pcVar5 = "Read PACK_BIN %d[%s] md5_sum error\n";
                goto LAB_00020f46;
              }
              __buf = malloc(0x10000);
              if (__buf == (void *)0x0) {
                __android_log_print(6,"PlatformControlImpl","Malloc input buffer error\n");
LAB_00020f8a:
                pcVar5 = "Read PACK_BIN %d[%s] error\n";
                goto LAB_00020f46;
              }
              MD5Init(&local_140);
              _Var10 = lseek64(__fd,(ulonglong)uVar1,0);
              if (_Var10 < 0) {
LAB_00020fe6:
                iVar3 = -1;
              }
              else {
                for (; uVar7 != 0; uVar7 = uVar7 - sVar2) {
                  __nbytes = uVar7;
                  if (0xffff < uVar7) {
                    __nbytes = 0x10000;
                  }
                  sVar2 = read(__fd,__buf,__nbytes);
                  if (sVar2 == 0) goto LAB_00020fe6;
                  MD5Update(&local_140,__buf,sVar2);
                }
                MD5Final(abStack_190,&local_140);
                iVar3 = 0;
              }
              free(__buf);
              if (iVar3 != 0) goto LAB_00020f8a;
              local_13e = 0;
              pcVar5 = local_160;
              iVar3 = 0;
              pbVar8 = abStack_190;
              do {
                local_140 = *pcVar5;
                local_13f = pcVar5[1];
                uVar4 = strtoul(&local_140,(char **)0x0,0x10);
                if (uVar4 != *pbVar8) {
                  __android_log_print(6,"PlatformControlImpl",
                                      "md5sum miss match byte[%d] %x != %x error\n",iVar3,
                                      (uint)*pbVar8,uVar4);
                  pcVar5 = "PACK_BIN %d[%s] md5sum miss match\n";
                  goto LAB_00020f46;
                }
                iVar3 = iVar3 + 1;
                pcVar5 = pcVar5 + 2;
                pbVar8 = pbVar8 + 1;
              } while (iVar3 != 0x10);
              local_1ac = local_1ac + 0x20;
            }
            goto LAB_00020e3a;
          }
          pcVar5 = "%s t_md5_sum_header not found\n";
          goto LAB_00020e30;
        }
        pcVar5 = "Read t_md5_sum_header error\n";
      }
      goto LAB_00020da6;
    }
    pcVar5 = "%s bin_file_header not found\n";
LAB_00020e06:
    __android_log_print(6,"PlatformControlImpl",pcVar5,param_2);
  }
LAB_00020dac:
  uVar6 = 0xffffffff;
LAB_00020e3a:
  close(__fd);
  return uVar6;
}
