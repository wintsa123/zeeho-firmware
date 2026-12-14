// 功能：实现 blkid_probe_set_device：设置、写入或发送数据；调用 blkid_reset_probe、blkid_probe_reset_buffers、close、blkid_free_probe、posix_fadvise64，使用字符串 "%d: %s: %8s:"，并访问全局量 LAB_0001b14e，根据条件分支处理。
// 名称：blkid_probe_set_device
// 地址：0x1af5c
// 组件：libblkid.so.1.1.0
// 反编译器：Ghidra 12.2

undefined4
blkid_probe_set_device(int *param_1,int param_2,uint param_3,int param_4,uint param_5,uint param_6)

{
  FILE *pFVar1;
  int iVar2;
  __pid_t _Var3;
  ssize_t sVar4;
  int *piVar5;
  undefined *puVar6;
  uint uVar7;
  undefined *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_r9;
  bool bVar12;
  __off64_t _Var13;
  uint local_2b8;
  uint uStack_2b4;
  void *local_29c;
  undefined8 local_298;
  stat64 sStack_290;
  undefined1 auStack_228 [516];

  local_298 = 0;
  local_29c = (void *)0x0;
  blkid_reset_probe();
  blkid_probe_reset_buffers(param_1);
  if ((param_1[0xc] << 0x1e < 0) && (-1 < *param_1)) {
    close(*param_1);
  }
  if (param_1[0x2e] != 0) {
    blkid_free_probe();
    param_1[0x2e] = 0;
  }
  if (param_2 < 0) {
    unaff_r9 = 1;
  }
  *param_1 = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[0xc] = param_1[0xc] & 0xfffffff1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0xd] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x12] = 0;
  if (param_2 < 0) {
    return unaff_r9;
  }
  posix_fadvise64(param_2,0,0,1);
  iVar2 = __fxstat64(3,param_2,&sStack_290);
  if (iVar2 != 0) goto LAB_0001b14e;
  uVar7 = sStack_290.st_mode & 0xf000;
  if (uVar7 != 0x8000 && (sStack_290.st_mode & 0xb000) != 0x2000) {
    piVar5 = __errno_location();
    *piVar5 = 0x16;
    goto LAB_0001b14e;
  }
  param_1[0xb] = sStack_290.st_mode;
  if ((sStack_290.st_mode & 0xb000) == 0x2000) {
    param_1[6] = (int)sStack_290.st_rdev;
    param_1[7] = sStack_290.st_rdev._4_4_;
    if (uVar7 == 0x6000) {
      iVar2 = FUN_00029434(param_2,&local_298);
      pFVar1 = stderr;
      if (iVar2 != 0) {
        if (-1 < DAT_0004f5b4 << 0x17) {
          return 0xffffffff;
        }
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        FUN_00019368("failed to get device size");
        goto LAB_0001b14e;
      }
      goto LAB_0001b03c;
    }
    sStack_290.st_size._0_4_ = 1;
    sStack_290.st_size._4_4_ = 0;
    local_298 = 1;
  }
  else if (uVar7 == 0x8000) {
    local_298 = CONCAT44(sStack_290.st_size._4_4_,(uint)sStack_290.st_size);
  }
  else {
LAB_0001b03c:
    sStack_290.st_size._0_4_ = (uint)local_298;
    sStack_290.st_size._4_4_ = local_298._4_4_;
  }
  if (param_6 == 0 && param_5 == 0) {
    if (param_3 == 0 && param_4 == 0) {
      param_1[4] = (uint)sStack_290.st_size;
      param_1[5] = sStack_290.st_size._4_4_;
      param_5 = (uint)sStack_290.st_size;
      param_6 = sStack_290.st_size._4_4_;
    }
    else {
      param_5 = (uint)sStack_290.st_size - param_3;
      param_6 = (sStack_290.st_size._4_4_ - param_4) - (uint)((uint)sStack_290.st_size < param_3);
      param_1[4] = param_5;
      param_1[5] = param_6;
    }
  }
  else {
    param_1[4] = param_5;
    param_1[5] = param_6;
  }
  pFVar1 = stderr;
  uVar7 = param_1[3] + param_6 + (uint)CARRY4(param_1[2],param_5);
  bVar12 = uVar7 <= sStack_290.st_size._4_4_;
  if (sStack_290.st_size._4_4_ == uVar7) {
    bVar12 = param_1[2] + param_5 <= (uint)sStack_290.st_size;
  }
  if (!bVar12) {
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00019368("area specified by offset and size is bigger than device");
    }
    piVar5 = __errno_location();
    *piVar5 = 0x16;
LAB_0001b14e:
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      FUN_00019368("failed to prepare a device for low-probing");
      return 0xffffffff;
    }
    return 0xffffffff;
  }
  bVar12 = param_6 == 0;
  if (param_6 == 0) {
    bVar12 = param_5 < 0x168001;
  }
  if (bVar12) {
    if ((sStack_290.st_mode & 0xf000) == 0x2000) goto LAB_0001b09c;
    param_1[0xc] = param_1[0xc] | 4;
  }
  if ((sStack_290.st_mode & 0xf000) == 0x6000) {
    iVar2 = FUN_00036978((int)sStack_290.st_rdev,sStack_290.st_rdev._4_4_,&local_29c);
    pFVar1 = stderr;
    if (iVar2 == 0) {
      if (((((sStack_290.st_mode & 0xf000) == 0x6000) && (iVar2 = FUN_00019e50(param_1), iVar2 == 0)
           ) && (local_29c == (void *)0x0)) &&
         ((iVar2 = blkid_probe_is_wholedisk(param_1), iVar2 != 0 &&
          (iVar2 = ioctl(param_2,0x5331,0), -1 < iVar2)))) {
        iVar2 = ioctl(param_2,0x5326,0x7fffffff);
        if (iVar2 - 1U < 2) {
          piVar5 = __errno_location();
          *piVar5 = 0x7b;
          goto LAB_0001b14e;
        }
        uVar7 = (uint)param_1[4] >> 9 | param_1[5] << 0x17;
        uVar10 = (uint)param_1[5] >> 9;
        local_2b8 = uVar7 - 0xc;
        uStack_2b4 = (uVar10 - 1) + (uint)(0xb < uVar7);
        param_1[0xc] = param_1[0xc] | 8;
        if (uVar10 != 0 || CARRY4(uVar10 - 1,(uint)(0xb < uVar7))) {
          uVar11 = uStack_2b4 * 0x200 | local_2b8 >> 0x17;
          uVar9 = local_2b8 * 0x200;
          do {
            iVar2 = *param_1;
            _Var13 = lseek64(iVar2,CONCAT44(uVar11,uVar9),0);
            if ((_Var13 == -1) || (sVar4 = read(iVar2,auStack_228,0x200), sVar4 != 0x200)) {
              pFVar1 = stderr;
              if (DAT_0004f5b4 << 0x17 < 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                FUN_00019368("CDROM: read sector %llu failed %m");
              }
              piVar5 = __errno_location();
              *piVar5 = 0;
              pFVar1 = stderr;
              if (DAT_0004f5b4 << 0x17 < 0) {
                _Var3 = getpid();
                fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
                FUN_00019368("CDROM: reduce size from %ju to %ju.",
                             uStack_2b4 << 9 | local_2b8 >> 0x17,param_1[4],param_1[5],
                             local_2b8 << 9);
              }
              param_1[4] = local_2b8 << 9;
              param_1[5] = uStack_2b4 << 9 | local_2b8 >> 0x17;
              goto LAB_0001b09c;
            }
            bVar12 = 0xfffffffe < local_2b8;
            local_2b8 = local_2b8 + 1;
            uStack_2b4 = uStack_2b4 + bVar12;
            bVar12 = 0xfffffdff < uVar9;
            uVar9 = uVar9 + 0x200;
            uVar11 = uVar11 + bVar12;
          } while (uVar10 != uStack_2b4 || uVar7 != local_2b8);
        }
        pFVar1 = stderr;
        if (DAT_0004f5b4 << 0x17 < 0) {
          _Var3 = getpid();
          fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
          FUN_00019368("CDROM: full size available");
        }
      }
    }
    else {
      if (DAT_0004f5b4 << 0x17 < 0) {
        _Var3 = getpid();
        fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
        FUN_00019368("ignore private device mapper device");
      }
      param_1[0xc] = param_1[0xc] | 0x10;
    }
  }
LAB_0001b09c:
  free(local_29c);
  pFVar1 = stderr;
  if (DAT_0004f5b4 << 0x17 < 0) {
    _Var3 = getpid();
    fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
    FUN_00019368("ready for low-probing, offset=%llu, size=%llu");
    pFVar1 = stderr;
    if (DAT_0004f5b4 << 0x17 < 0) {
      _Var3 = getpid();
      fprintf(pFVar1,"%d: %s: %8s: ",_Var3,"libblkid","LOWPROBE");
      iVar2 = blkid_probe_is_wholedisk(param_1);
      if (iVar2 == 0) {
        puVar6 = &DAT_00038994;
      }
      else {
        puVar6 = &DAT_00038990;
      }
      if ((param_1[0xb] & 0xf000U) == 0x8000) {
        puVar8 = &DAT_00038990;
      }
      else {
        puVar8 = &DAT_00038994;
      }
      FUN_00019368("whole-disk: %s, regfile: %s",puVar6,puVar8);
    }
  }
  return 0;
}
