// 功能：实现 SP_NVM_Write_Section：设置、写入或发送数据；调用 GL_SemaphoreTake、FUN_00010bf0、memcpy、__android_log_print、FUN_00010c14，使用字符串 "PFC_NVM"，并访问全局量 LAB_00011996，根据条件分支处理。
// 名称：SP_NVM_Write_Section
// 地址：0x117e0
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Write_Section(undefined4 param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  size_t sVar2;
  void *__s;
  ssize_t sVar3;
  char *pcVar4;
  size_t __nbytes;
  undefined4 uVar5;
  uint uVar6;
  void *__buf;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  __off64_t _Var10;
  int local_138;
  int local_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 uStack_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  undefined4 local_f4;
  undefined4 uStack_f0;
  undefined4 local_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined1 auStack_a0 [48];
  uint local_70;
  int iStack_6c;

  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar7 = 0xfffffffb;
    uVar5 = 0;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (*(uint *)(iVar1 + 8) == 0)) {
    uVar5 = 0;
    uVar7 = 0xfffffffc;
  }
  else if ((param_3 == (void *)0x0) || (*(uint *)(iVar1 + 8) < param_2 + param_4)) {
    uVar5 = 0;
    uVar7 = 0xfffffffd;
  }
  else {
    uVar5 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    memcpy((void *)(*(int *)(iVar1 + 4) + param_2),param_3,param_4);
    local_120 = 0;
    __buf = (void *)(*(int *)(iVar1 + 4) + param_2);
    local_e0 = 0;
    local_130 = 0;
    uStack_12c = uVar5;
    uStack_128 = uVar5;
    uStack_124 = uVar7;
    local_11c = uVar5;
    uStack_118 = uVar7;
    uStack_114 = uVar8;
    uStack_110 = uVar9;
    local_10c = uVar5;
    uStack_108 = uVar7;
    local_104 = uVar5;
    uStack_100 = uVar7;
    local_fc = uVar5;
    uStack_f8 = uVar7;
    local_f4 = uVar5;
    uStack_f0 = uVar7;
    local_ec = uVar5;
    uStack_e8 = uVar5;
    uStack_e4 = uVar7;
    local_dc = uVar5;
    uStack_d8 = uVar7;
    uStack_d4 = uVar8;
    uStack_d0 = uVar9;
    local_cc = uVar5;
    uStack_c8 = uVar7;
    local_c4 = uVar5;
    uStack_c0 = uVar7;
    local_bc = uVar5;
    uStack_b8 = uVar7;
    local_b4 = uVar5;
    uStack_b0 = uVar7;
    local_ac = uVar5;
    uStack_a8 = uVar5;
    uStack_a4 = uVar7;
    if ((param_4 == 0) || (__buf == (void *)0x0)) {
      uVar5 = 0xfffffffd;
      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file parameter error!\n",0x1a2);
    }
    else {
      uVar6 = param_2 + 0x10;
      FUN_00010c14(param_1,&local_120);
      iVar1 = FUN_00010e70(&local_120,&local_138);
      if (iVar1 == 0) {
        _Var10 = lseek64(local_138,(ulonglong)uVar6,0);
        if (_Var10 < 0) {
          __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x1af,uVar6);
          close(local_138);
          uVar5 = 0xfffffff9;
        }
        else {
          sVar2 = write(local_138,__buf,param_4);
          if (param_4 == sVar2) {
            __s = malloc(0x800);
            if (__s == (void *)0x0) {
              __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) malloc fail!\n",0x1c2);
              close(local_138);
              uVar5 = 0xfffffffa;
            }
            else {
              memset(__s,0,0x800);
              local_130 = uVar5;
              uStack_12c = uVar7;
              uStack_128 = uVar8;
              uStack_124 = uVar9;
              iVar1 = FUN_00011fcc(local_138,auStack_a0);
              if (iVar1 != 0) {
                __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) get fstat error!\n",0x1ce);
                close(local_138);
                uVar5 = 0xfffffff8;
                goto LAB_00011996;
              }
              if ((int)(-(uint)(0x800 < local_70) - iStack_6c) < 0 ==
                  (SBORROW4(0,iStack_6c) != SBORROW4(-iStack_6c,(uint)(0x800 < local_70)))) {
                if (iStack_6c < (int)(uint)(local_70 < 0x10)) {
                  uVar5 = 0x1dc;
                  pcVar4 = "[NFS_ERR] (%d) file size %d is underflow, re-size!\n";
                  goto LAB_000119bc;
                }
                _Var10 = lseek64(local_138,0x10,0);
                if (_Var10 < 0) {
                  uVar5 = 0x1e4;
LAB_00011a08:
                  __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek 0 error!\n",uVar5);
LAB_00011a10:
                  close(local_138);
                  uVar5 = 0xfffffff9;
                }
                else {
                  __nbytes = local_70 - 0x10;
                  sVar2 = read(local_138,__s,__nbytes);
                  if (__nbytes == sVar2) {
                    local_130 = FUN_00010ba0(__s,__nbytes);
                    _Var10 = lseek64(local_138,0,0);
                    if (_Var10 < 0) {
                      uVar5 = 0x1fb;
                      goto LAB_00011a08;
                    }
                    sVar3 = write(local_138,&local_130,0x10);
                    if (sVar3 != 0x10) {
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x204);
LAB_00011a9c:
                      close(local_138);
                      uVar5 = 0xffffffff;
                      goto LAB_00011996;
                    }
                    fsync(local_138);
                    FUN_00010c98(param_1,&local_e0);
                    iVar1 = FUN_00010e70(&local_e0,&local_134);
                    if (iVar1 != 0) {
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",
                                          0x231,&local_e0);
                      close(local_138);
                      uVar5 = 0xfffffff7;
                      goto LAB_00011996;
                    }
                    _Var10 = lseek64(local_134,(ulonglong)uVar6,0);
                    if (-1 < _Var10) {
                      sVar2 = write(local_134,__buf,param_4);
                      if (param_4 == sVar2) {
                        fsync(local_134);
                        free(__s);
                        close(local_138);
                        close(local_134);
                        uVar7 = 0;
                        goto LAB_00011b74;
                      }
                      __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x226);
                      close(local_138);
                      local_138 = local_134;
                      goto LAB_00011a9c;
                    }
                    __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file seek %d error!\n",0x21b,
                                        uVar6);
                    close(local_138);
                    local_138 = local_134;
                    goto LAB_00011a10;
                  }
                  __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file read error!\n",0x1ee);
                  close(local_138);
                  uVar5 = 0xfffffffe;
                }
              }
              else {
                uVar5 = 0x1d5;
                pcVar4 = "[NFS_ERR] (%d) file size %d is overflow!\n";
LAB_000119bc:
                __android_log_print(6,"PFC_NVM",pcVar4,uVar5,local_70);
                close(local_138);
                uVar5 = 0xfffffffd;
              }
LAB_00011996:
              free(__s);
            }
          }
          else {
            __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file write error!\n",0x1b9);
            close(local_138);
            uVar5 = 0xffffffff;
          }
        }
      }
      else {
        uVar5 = 0xfffffff7;
        __android_log_print(6,"PFC_NVM","[NFS_ERR] (%d) file: %s is not exist!\n",0x20e,&local_120);
      }
    }
    uVar7 = 0xffffffff;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Write_Section",
                      param_1,uVar5);
LAB_00011b74:
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar7;
}
